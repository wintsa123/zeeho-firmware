// 功能：功能未能确认；可见对 QString::fromLatin1_helper 的调用。
// 名称：FUN_41afffa0
// 地址：0x41afffa0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41afffa0(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = QString::fromLatin1_helper("QPixmapIconEngine",0x11);
  *param_1 = uVar1;
  return param_1;
}
