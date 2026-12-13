// 功能：通过过程链接表转发对 std::allocator::allocator 的调用。
// 名称：allocator
// 地址：0x2f7a50
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator<std::__future_base::_State_baseV2>::allocator(allocator *param_1)

{
  allocator(param_1);
  return;
}
