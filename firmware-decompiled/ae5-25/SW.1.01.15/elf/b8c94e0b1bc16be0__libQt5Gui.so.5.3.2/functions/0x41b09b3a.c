// 功能：返回表达式 *(undefined4 *)(*(int *)this + 0x24) 的值。
// 名称：spStrokeColor
// 地址：0x41b09b3a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::spStrokeColor() const */

undefined4 __thiscall QFont::spStrokeColor(QFont *this)

{
  return *(undefined4 *)(*(int *)this + 0x24);
}
