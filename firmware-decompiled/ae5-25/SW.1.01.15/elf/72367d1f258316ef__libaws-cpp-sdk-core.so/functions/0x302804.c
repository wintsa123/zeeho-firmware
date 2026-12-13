// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<smithy::components::tracing::NoopMeter>
// 地址：0x302804
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<smithy::components::tracing::NoopMeter>>::
     construct<smithy::components::tracing::NoopMeter>(allocator *param_1,NoopMeter *param_2)

{
  construct<smithy::components::tracing::NoopMeter>(param_1,param_2);
  return;
}
