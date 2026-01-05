/*
 * Licensed to the Apache Software Foundation (ASF) under one
 * or more contributor license agreements.  See the NOTICE file
 * distributed with this work for additional information
 * regarding copyright ownership.  The ASF licenses this file
 * to you under the Apache License, Version 2.0 (the
 * "License"); you may not use this file except in compliance
 * with the License.  You may obtain a copy of the License at
 *
 *   http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing,
 * software distributed under the License is distributed on an
 * "AS IS" BASIS, WITHOUT WARRANTIES OR CONDITIONS OF ANY
 * KIND, either express or implied.  See the License for the
 * specific language governing permissions and limitations
 * under the License.
 */

/*
 * \file mlc_wasm_runtime.cc
 * \brief MLC wasm runtime library pack.
 */

// configurations for tvm logging
#define TVM_LOG_STACK_TRACE 0
#define TVM_LOG_DEBUG 0
#define TVM_LOG_CUSTOMIZE 1

// Pass in COMPILE_MLC_WASM_RUNTIME so unsupported code would not be compiled in to the .bc file
#define COMPILE_MLC_WASM_RUNTIME 1
#define __STDC_FORMAT_MACROS 1
#define PICOJSON_USE_INT64

// Override TVM_FFI_EXTRA_CXX_API to empty for WASM standalone builds
// This ensures vtables are properly generated
#define TVM_FFI_EXTRA_CXX_API

#define DMLC_USE_LOGGING_LIBRARY <tvm/runtime/logging.h>

#include "../../3rdparty/tvm/web/emcc/wasm_runtime.cc"

#include "../../cpp/serve/config.cc"
#include "../../cpp/serve/data.cc"
#include "../../cpp/serve/engine.cc"
#include "../../cpp/serve/engine_state.cc"
#include "../../cpp/serve/engine_actions/action_commons.cc"
#include "../../cpp/serve/engine_actions/batch_decode.cc"
#include "../../cpp/serve/engine_actions/batch_draft.cc"
#include "../../cpp/serve/engine_actions/batch_jumpforward.cc"
#include "../../cpp/serve/engine_actions/batch_prefill_base.cc"
#include "../../cpp/serve/engine_actions/batch_verify.cc"
#include "../../cpp/serve/engine_actions/eagle_batch_draft.cc"
#include "../../cpp/serve/engine_actions/eagle_batch_verify.cc"
#include "../../cpp/serve/engine_actions/eagle_new_request_prefill.cc"
#include "../../cpp/serve/engine_actions/new_request_prefill.cc"
#include "../../cpp/serve/engine_actions/auto_spec_decode.cc"
#include "../../cpp/serve/engine_actions/disagg_prepare_recv.cc"
#include "../../cpp/serve/engine_actions/disagg_remote_send.cc"
#include "../../cpp/serve/event_trace_recorder.cc"
#include "../../cpp/serve/function_table.cc"
#include "../../cpp/serve/logit_processor.cc"
#include "../../cpp/serve/metrics.cc"
#include "../../cpp/serve/model.cc"
#include "../../cpp/serve/prefix_cache.cc"
#include "../../cpp/serve/radix_tree.cc"
#include "../../cpp/serve/request.cc"
#include "../../cpp/serve/request_state.cc"
#include "../../cpp/serve/threaded_engine.cc"
#include "../../cpp/serve/sampler/cpu_sampler.cc"
#include "../../cpp/serve/sampler/gpu_sampler.cc"
#include "../../cpp/support/encoding.cc"
#include "../../cpp/support/vlm_utils.cc"
#include "../../cpp/tokenizers/streamer.cc"
#include "../../cpp/tokenizers/tokenizers.cc"

