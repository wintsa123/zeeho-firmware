// 功能：交换两个值。
// 名称：swap<std::__future_base::_State_baseV2*>
// 地址：0x3fc85e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<std::__future_base::_State_baseV2*>
   >, std::is_move_constructible<std::__future_base::_State_baseV2*>,
   std::is_move_assignable<std::__future_base::_State_baseV2*> >::value, void>::type
   std::swap<std::__future_base::_State_baseV2*>(std::__future_base::_State_baseV2*&,
   std::__future_base::_State_baseV2*&) */

void std::swap<std::__future_base::_State_baseV2*>(_State_baseV2 **param_1,_State_baseV2 **param_2)

{
  type *ptVar1;
  _State_baseV2 *local_c;

  ptVar1 = move<std::__future_base::_State_baseV2*&>(param_1);
  local_c = *(_State_baseV2 **)ptVar1;
  ptVar1 = move<std::__future_base::_State_baseV2*&>(param_2);
  *param_1 = *(_State_baseV2 **)ptVar1;
  ptVar1 = move<std::__future_base::_State_baseV2*&>(&local_c);
  *param_2 = *(_State_baseV2 **)ptVar1;
  return;
}
