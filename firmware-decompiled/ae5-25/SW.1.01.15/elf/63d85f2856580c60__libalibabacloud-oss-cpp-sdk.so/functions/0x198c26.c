// 功能：交换两个值。
// 名称：swap<std::_Any_data>
// 地址：0x198c26
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<std::_Any_data> >,
   std::is_move_constructible<std::_Any_data>, std::is_move_assignable<std::_Any_data> >::value,
   void>::type std::swap<std::_Any_data>(std::_Any_data&, std::_Any_data&) */

void std::swap<std::_Any_data>(_Any_data *param_1,_Any_data *param_2)

{
  type *ptVar1;
  undefined4 uVar2;
  undefined4 local_10;
  undefined4 uStack_c;

  ptVar1 = move<std::_Any_data&>(param_1);
  local_10 = *(undefined4 *)ptVar1;
  uStack_c = *(undefined4 *)(ptVar1 + 4);
  ptVar1 = move<std::_Any_data&>(param_2);
  uVar2 = *(undefined4 *)(ptVar1 + 4);
  *(undefined4 *)param_1 = *(undefined4 *)ptVar1;
  *(undefined4 *)(param_1 + 4) = uVar2;
  ptVar1 = move<std::_Any_data&>((_Any_data *)&local_10);
  uVar2 = *(undefined4 *)(ptVar1 + 4);
  *(undefined4 *)param_2 = *(undefined4 *)ptVar1;
  *(undefined4 *)(param_2 + 4) = uVar2;
  return;
}
