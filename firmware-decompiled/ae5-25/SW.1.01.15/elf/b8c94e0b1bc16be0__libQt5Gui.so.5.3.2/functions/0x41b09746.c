// 功能：返回表达式 *(byte *)(*(int *)this + 0x1b) >> 7 的值。
// 名称：fixedPitch
// 地址：0x41b09746
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::fixedPitch() const */

byte __thiscall QFont::fixedPitch(QFont *this)

{
  return *(byte *)(*(int *)this + 0x1b) >> 7;
}
