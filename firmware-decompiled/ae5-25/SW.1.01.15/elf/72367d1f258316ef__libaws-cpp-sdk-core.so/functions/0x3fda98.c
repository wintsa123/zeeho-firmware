// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<std::__future_base::_State_baseV2>
// 地址：0x3fda98
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::__future_base::_State_baseV2>
   >::destroy<std::__future_base::_State_baseV2>(std::allocator<std::__future_base::_State_baseV2>&,
   std::__future_base::_State_baseV2*) */

void std::allocator_traits<std::allocator<std::__future_base::_State_baseV2>>::
     destroy<std::__future_base::_State_baseV2>(allocator *param_1,_State_baseV2 *param_2)

{
  __gnu_cxx::new_allocator<std::__future_base::_State_baseV2>::
  destroy<std::__future_base::_State_baseV2>
            ((new_allocator<std::__future_base::_State_baseV2> *)param_1,param_2);
  return;
}
