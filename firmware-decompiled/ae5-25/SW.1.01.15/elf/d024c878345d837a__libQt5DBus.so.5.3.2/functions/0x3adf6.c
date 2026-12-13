// 功能：功能未能确认；函数体调用了 FUN_00022ef4、FUN_0003adc8。
// 名称：FUN_0003adf6
// 地址：0x3adf6
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_0003adf6(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_00022ef4(*param_1);
  if (iVar1 == 0) {
    FUN_0003adc8(*param_1);
  }
  if (DAT_00059138 == -1) {
    DAT_00059138 = -2;
  }
  return param_1;
}
