// 功能：功能未能确认；函数体调用了 FUN_415997fc、FUN_414d5462。
// 名称：qt_applicationName_noFallback
// 地址：0x4159a014
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* qt_applicationName_noFallback() */

void qt_applicationName_noFallback(void)

{
  undefined4 *in_r0;
  int iVar1;

  iVar1 = FUN_415997fc();
  *in_r0 = *(undefined4 *)(iVar1 + 8);
  FUN_414d5462();
  return;
}
