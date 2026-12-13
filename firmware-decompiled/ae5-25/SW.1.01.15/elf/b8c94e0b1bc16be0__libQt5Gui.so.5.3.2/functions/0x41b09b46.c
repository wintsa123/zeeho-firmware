// 功能：返回表达式 (*(byte *)(*(int *)this + 0x38) & 3) >> 1 的值。
// 名称：underline
// 地址：0x41b09b46
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontInfo::underline() const */

uint __thiscall QFontInfo::underline(QFontInfo *this)

{
  return (*(byte *)(*(int *)this + 0x38) & 3) >> 1;
}
