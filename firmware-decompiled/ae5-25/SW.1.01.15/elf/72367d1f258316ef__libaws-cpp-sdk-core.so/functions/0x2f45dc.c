// 功能：通过过程链接表转发对 Aws::New 的调用。
// 名称：New<smithy::components::tracing::NoopMonotonicCounter>
// 地址：0x2f45dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

NoopMonotonicCounter * Aws::New<smithy::components::tracing::NoopMonotonicCounter>(char *param_1)

{
  NoopMonotonicCounter *pNVar1;

  pNVar1 = New<smithy::components::tracing::NoopMonotonicCounter>(param_1);
  return pNVar1;
}
