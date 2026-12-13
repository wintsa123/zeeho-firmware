// 功能：通过过程链接表转发对 Aws::MakeShared 的调用。
// 名称：MakeShared<smithy::components::tracing::NoopMeter>
// 地址：0x303f98
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void Aws::MakeShared<smithy::components::tracing::NoopMeter>(char *param_1)

{
  MakeShared<smithy::components::tracing::NoopMeter>(param_1);
  return;
}
