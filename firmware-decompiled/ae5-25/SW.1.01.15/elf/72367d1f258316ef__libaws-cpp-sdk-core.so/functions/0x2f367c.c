// 功能：通过过程链接表转发对 std::__to_address 的调用。
// 名称：__to_address<smithy::components::tracing::NoopTracer>
// 地址：0x2f367c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

NoopTracer * std::__to_address<smithy::components::tracing::NoopTracer>(NoopTracer *param_1)

{
  NoopTracer *pNVar1;

  pNVar1 = __to_address<smithy::components::tracing::NoopTracer>(param_1);
  return pNVar1;
}
