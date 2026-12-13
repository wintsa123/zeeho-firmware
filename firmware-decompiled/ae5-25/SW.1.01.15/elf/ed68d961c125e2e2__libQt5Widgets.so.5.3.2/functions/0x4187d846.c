// 功能：将调用转交给 invalidate。
// 名称：invalidate
// 地址：0x4187d846
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* non-virtual thunk to QLayout::invalidate() */

void __thiscall QLayout::invalidate(QLayout *this)

{
  invalidate(this + -8);
  return;
}
