// 功能：功能未能确认；可见对 QFontPrivate::engineForScript 的调用。
// 名称：styleHint
// 地址：0x41b0a1e6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontInfo::styleHint() const */

undefined1 __thiscall QFontInfo::styleHint(QFontInfo *this)

{
  int iVar1;

  iVar1 = QFontPrivate::engineForScript(*(QFontPrivate **)this,2);
  return *(undefined1 *)(iVar1 + 0x22);
}
