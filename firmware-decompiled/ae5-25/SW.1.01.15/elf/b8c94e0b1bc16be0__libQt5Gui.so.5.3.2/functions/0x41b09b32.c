// 功能：返回表达式 *(undefined1 *)(*(int *)this + 0x20) 的值。
// 名称：spStroke
// 地址：0x41b09b32
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::spStroke() const */

undefined1 __thiscall QFont::spStroke(QFont *this)

{
  return *(undefined1 *)(*(int *)this + 0x20);
}
