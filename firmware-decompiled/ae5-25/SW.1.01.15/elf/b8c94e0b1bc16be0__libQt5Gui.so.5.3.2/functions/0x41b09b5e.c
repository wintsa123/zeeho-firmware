// 功能：返回表达式 (*(byte *)(*(int *)this + 0x38) & 0xf) >> 3 的值。
// 名称：strikeOut
// 地址：0x41b09b5e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontInfo::strikeOut() const */

uint __thiscall QFontInfo::strikeOut(QFontInfo *this)

{
  return (*(byte *)(*(int *)this + 0x38) & 0xf) >> 3;
}
