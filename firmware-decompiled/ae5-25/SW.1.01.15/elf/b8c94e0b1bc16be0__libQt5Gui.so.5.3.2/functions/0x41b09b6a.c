// 功能：返回表达式 *(byte *)(*(int *)this + 0x38) & 1 的值。
// 名称：rawMode
// 地址：0x41b09b6a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontInfo::rawMode() const */

byte __thiscall QFontInfo::rawMode(QFontInfo *this)

{
  return *(byte *)(*(int *)this + 0x38) & 1;
}
