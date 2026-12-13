// 功能：返回表达式 *(undefined4 *)(*(int *)this + 4) 的值。
// 名称：mode
// 地址：0x41988cfc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColormap::mode() const */

undefined4 __thiscall QColormap::mode(QColormap *this)

{
  return *(undefined4 *)(*(int *)this + 4);
}
