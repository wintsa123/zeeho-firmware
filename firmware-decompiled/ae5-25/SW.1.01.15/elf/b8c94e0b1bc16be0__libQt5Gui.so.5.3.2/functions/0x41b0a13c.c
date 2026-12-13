// 功能：功能未能确认；可见对 QFontPrivate::engineForScript 的调用。
// 名称：styleName
// 地址：0x41b0a13c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontInfo::styleName() const */

void QFontInfo::styleName(void)

{
  undefined4 *in_r0;
  int iVar1;
  undefined4 *in_r1;

  iVar1 = QFontPrivate::engineForScript((QFontPrivate *)*in_r1,2);
  *in_r0 = *(undefined4 *)(iVar1 + 0x10);
  FUN_41ad6a76();
  return;
}
