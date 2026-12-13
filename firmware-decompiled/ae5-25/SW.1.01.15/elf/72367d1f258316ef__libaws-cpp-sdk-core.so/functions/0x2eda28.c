// 功能：通过过程链接表转发对 Aws::New 的调用。
// 名称：New<smithy::components::tracing::NoopUpDownCounter>
// 地址：0x2eda28
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

NoopUpDownCounter * Aws::New<smithy::components::tracing::NoopUpDownCounter>(char *param_1)

{
  NoopUpDownCounter *pNVar1;

  pNVar1 = New<smithy::components::tracing::NoopUpDownCounter>(param_1);
  return pNVar1;
}
