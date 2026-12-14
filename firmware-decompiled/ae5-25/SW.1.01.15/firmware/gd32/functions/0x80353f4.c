// 功能：更新 QMI8658 寄存器 8 及本地使能状态。
// 名称：FUN_080353f4
// 地址：0x80353f4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080353f4(undefined4 param_1)

{
  FUN_080348c4(8,param_1);
  DAT_200077e1 = (byte)param_1 & 3;
  FUN_0803b908(2);
  return;
}
