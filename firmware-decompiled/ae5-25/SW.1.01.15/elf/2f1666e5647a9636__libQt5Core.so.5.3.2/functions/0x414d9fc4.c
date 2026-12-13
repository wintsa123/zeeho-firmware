// 功能：功能未能确认；函数体调用了 FUN_414d5546、FUN_414d9f98。
// 名称：FUN_414d9fc4
// 地址：0x414d9fc4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_414d9fc4(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_414d5546(*param_1);
  if (iVar1 == 0) {
    FUN_414d9f98(*param_1);
  }
  if (DAT_4178d188 == -1) {
    DAT_4178d188 = -2;
  }
  return param_1;
}
