// 功能：can_task 登记的定时回调，先更新通道 5 的状态，随后将 0x20007cac 交给 0x802ed68。
// 名称：FUN_08047fd8
// 地址：0x8047fd8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08047fd8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_08013f6c(5,1,param_3,param_4,param_4);
  FUN_0802ed68(&DAT_20007cac);
  return;
}
