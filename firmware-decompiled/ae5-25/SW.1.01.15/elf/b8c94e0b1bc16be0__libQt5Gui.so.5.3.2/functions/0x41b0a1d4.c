// 功能：实现 fixedPitch：处理相关业务逻辑；调用 QFontInfo::fixedPitch、QFontPrivate::engineForScript，返回处理结果。
// 名称：fixedPitch
// 地址：0x41b0a1d4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontInfo::fixedPitch() const */

byte __thiscall QFontInfo::fixedPitch(QFontInfo *this)

{
  int iVar1;

  iVar1 = QFontPrivate::engineForScript(*(QFontPrivate **)this,2);
  return *(byte *)(iVar1 + 0x23) >> 7;
}
