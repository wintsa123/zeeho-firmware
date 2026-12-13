// 功能：交换两个值。
// 名称：swap<std::_Any_data>
// 地址：0x31264
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<std::_Any_data> >,
   std::is_move_constructible<std::_Any_data>, std::is_move_assignable<std::_Any_data> >::value,
   void>::type std::swap<std::_Any_data>(std::_Any_data&, std::_Any_data&) */

void std::swap<std::_Any_data>(_Any_data *param_1,_Any_data *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar1 = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 4);
  uVar3 = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)param_1 = *(undefined4 *)param_2;
  *(undefined4 *)(param_1 + 4) = uVar3;
  *(undefined4 *)param_2 = uVar1;
  *(undefined4 *)(param_2 + 4) = uVar2;
  return;
}
