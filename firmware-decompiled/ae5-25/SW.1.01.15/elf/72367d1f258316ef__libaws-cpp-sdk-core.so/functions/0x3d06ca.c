// 功能：原样返回传入的 param_1。
// 名称：__to_address<smithy::components::tracing::NoopTracer>
// 地址：0x3d06ca
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* smithy::components::tracing::NoopTracer*
   std::__to_address<smithy::components::tracing::NoopTracer>(smithy::components::tracing::NoopTracer*)
    */

NoopTracer * std::__to_address<smithy::components::tracing::NoopTracer>(NoopTracer *param_1)

{
  return param_1;
}
