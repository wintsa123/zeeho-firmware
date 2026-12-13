// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000eb902
// 地址：0xeb902
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000eb902(int param_1)

{
  undefined1 local_c [4];

  DAT_00057337 = *(undefined1 *)(param_1 + 6);
  DAT_00057338._0_1_ = *(undefined1 *)(param_1 + 7);
  DAT_00057338._1_1_ = *(undefined1 *)(param_1 + 8);
  local_c[0] = DAT_00057337;
  FUN_00023344(0x4f9,2,3,local_c,1);
  FUN_000eb840();
  return;
}
