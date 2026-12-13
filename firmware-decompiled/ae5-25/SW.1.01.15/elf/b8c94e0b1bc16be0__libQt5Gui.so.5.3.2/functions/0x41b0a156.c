// 功能：功能未能确认；可见对 QFontPrivate::engineForScript 的调用。
// 名称：pointSize
// 地址：0x41b0a156
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontInfo::pointSize() const */

void __thiscall QFontInfo::pointSize(QFontInfo *this)

{
  int iVar1;

  iVar1 = QFontPrivate::engineForScript(*(QFontPrivate **)this,2);
  FUN_41ad8038(*(undefined4 *)(iVar1 + 0x18));
  return;
}
