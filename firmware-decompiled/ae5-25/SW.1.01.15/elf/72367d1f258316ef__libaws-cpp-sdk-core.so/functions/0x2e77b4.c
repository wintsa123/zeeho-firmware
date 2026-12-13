// 功能：通过过程链接表转发对 Aws::MakeUnique 的调用。
// 名称：MakeUnique<smithy::components::tracing::NoopMonotonicCounter>
// 地址：0x2e77b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::MakeUnique<smithy::components::tracing::NoopMonotonicCounter>(Aws *this,char *param_1)

{
  MakeUnique<smithy::components::tracing::NoopMonotonicCounter>(this,param_1);
  return;
}
