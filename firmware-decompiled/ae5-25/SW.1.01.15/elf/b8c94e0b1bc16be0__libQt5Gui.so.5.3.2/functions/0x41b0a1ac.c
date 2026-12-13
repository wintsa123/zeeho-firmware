// 功能：功能未能确认；可见对 QFontPrivate::engineForScript 的调用。
// 名称：style
// 地址：0x41b0a1ac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontInfo::style() const */

byte __thiscall QFontInfo::style(QFontInfo *this)

{
  int iVar1;

  iVar1 = QFontPrivate::engineForScript(*(QFontPrivate **)this,2);
  return *(byte *)(iVar1 + 0x24) & 3;
}
