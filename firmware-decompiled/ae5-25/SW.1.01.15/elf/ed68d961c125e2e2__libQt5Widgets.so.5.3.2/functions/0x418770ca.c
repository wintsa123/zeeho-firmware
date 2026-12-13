// 功能：将调用转交给 minimumHeightForWidth。
// 名称：minimumHeightForWidth
// 地址：0x418770ca
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* non-virtual thunk to QBoxLayout::minimumHeightForWidth(int) const */

void __thiscall QBoxLayout::minimumHeightForWidth(QBoxLayout *this,int param_1)

{
  minimumHeightForWidth((int)(this + -8));
  return;
}
