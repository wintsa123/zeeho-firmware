// 功能：功能未能确认；可见对 QFontPrivate::engineForScript 的调用。
// 名称：italic
// 地址：0x41b0a194
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontInfo::italic() const */

byte __thiscall QFontInfo::italic(QFontInfo *this)

{
  byte bVar1;
  int iVar2;

  iVar2 = QFontPrivate::engineForScript(*(QFontPrivate **)this,2);
  bVar1 = *(byte *)(iVar2 + 0x24) & 3;
  if ((*(byte *)(iVar2 + 0x24) & 3) != 0) {
    bVar1 = 1;
  }
  return bVar1;
}
