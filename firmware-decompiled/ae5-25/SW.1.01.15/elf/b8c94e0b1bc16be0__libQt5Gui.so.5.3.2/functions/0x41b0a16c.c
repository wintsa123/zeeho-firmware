// 功能：实现 pointSizeF：检查条件或比较数据并返回判断结果；调用 QFontInfo::pointSizeF、QFontPrivate::engineForScript，返回处理结果。
// 名称：pointSizeF
// 地址：0x41b0a16c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontInfo::pointSizeF() const */

undefined4 __thiscall QFontInfo::pointSizeF(QFontInfo *this)

{
  int iVar1;

  iVar1 = QFontPrivate::engineForScript(*(QFontPrivate **)this,2);
  return *(undefined4 *)(iVar1 + 0x18);
}
