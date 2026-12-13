// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<std::__future_base::_State_baseV2>
// 地址：0x30c8dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<std::__future_base::_State_baseV2>>::
     destroy<std::__future_base::_State_baseV2>(allocator *param_1,_State_baseV2 *param_2)

{
  destroy<std::__future_base::_State_baseV2>(param_1,param_2);
  return;
}
