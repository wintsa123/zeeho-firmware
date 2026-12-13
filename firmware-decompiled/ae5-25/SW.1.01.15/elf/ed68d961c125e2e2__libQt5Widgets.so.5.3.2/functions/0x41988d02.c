// 功能：返回表达式 *(undefined4 *)(*(int *)this + 8) 的值。
// 名称：depth
// 地址：0x41988d02
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColormap::depth() const */

undefined4 __thiscall QColormap::depth(QColormap *this)

{
  return *(undefined4 *)(*(int *)this + 8);
}
