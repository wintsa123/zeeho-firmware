// 功能：实现 pointSize：检查条件或比较数据并返回判断结果；调用 QFontInfo::pointSize、QFontPrivate::engineForScript、FUN_41ad8038，返回处理结果。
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
