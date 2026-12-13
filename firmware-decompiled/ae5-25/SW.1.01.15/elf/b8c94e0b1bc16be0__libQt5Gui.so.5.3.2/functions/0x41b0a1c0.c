// 功能：功能未能确认；可见对 QFontPrivate::engineForScript 的调用。
// 名称：weight
// 地址：0x41b0a1c0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontInfo::weight() const */

byte __thiscall QFontInfo::weight(QFontInfo *this)

{
  int iVar1;

  iVar1 = QFontPrivate::engineForScript(*(QFontPrivate **)this,2);
  return *(byte *)(iVar1 + 0x23) & 0x7f;
}
