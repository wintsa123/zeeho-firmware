// 功能：交换两个值。
// 名称：swap<bool>
// 地址：0xbea24
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<bool> >,
   std::is_move_constructible<bool>, std::is_move_assignable<bool> >::value, void>::type
   std::swap<bool>(bool&, bool&) */

void std::swap<bool>(bool *param_1,bool *param_2)

{
  type *ptVar1;
  type local_9;

  ptVar1 = move<bool&>(param_1);
  local_9 = *ptVar1;
  ptVar1 = move<bool&>(param_2);
  *param_1 = (bool)*ptVar1;
  ptVar1 = move<bool&>((bool *)&local_9);
  *param_2 = (bool)*ptVar1;
  return;
}
