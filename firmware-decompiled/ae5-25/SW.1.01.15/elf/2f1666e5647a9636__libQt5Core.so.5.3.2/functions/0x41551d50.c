// 功能：功能未能确认；可见对 cd 的调用。
// 名称：cdUp
// 地址：0x41551d50
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDir::cdUp() */

undefined4 QDir::cdUp(void)

{
  QDir *in_r0;
  undefined4 uVar1;
  QString aQStack_14 [8];

  FUN_414dabfa(aQStack_14,"..",0xffffffff);
  uVar1 = cd(in_r0,aQStack_14);
  FUN_414d7bdc(aQStack_14);
  return uVar1;
}
