// 功能：功能未能确认；函数体调用了 FUN_414d5546、FUN_414d6dd2。
// 名称：FUN_414d6308
// 地址：0x414d6308
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_414d6308(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_414d5546(*param_1);
  if (iVar1 == 0) {
    FUN_414d6dd2(*param_1);
  }
  if (DAT_4178d164 == -1) {
    DAT_4178d164 = -2;
  }
  return param_1;
}
