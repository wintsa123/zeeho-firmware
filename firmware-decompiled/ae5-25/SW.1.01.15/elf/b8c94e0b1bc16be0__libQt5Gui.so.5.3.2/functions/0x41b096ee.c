// 功能：返回表达式 *(byte *)(*(int *)this + 0x1d) >> 6 的值。
// 名称：hintingPreference
// 地址：0x41b096ee
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::hintingPreference() const */

byte __thiscall QFont::hintingPreference(QFont *this)

{
  return *(byte *)(*(int *)this + 0x1d) >> 6;
}
