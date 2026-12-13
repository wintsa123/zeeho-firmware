// 功能：将调用转交给 minimumHeightForWidth。
// 名称：minimumHeightForWidth
// 地址：0x4187bc6a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* non-virtual thunk to QGridLayout::minimumHeightForWidth(int) const */

void __thiscall QGridLayout::minimumHeightForWidth(QGridLayout *this,int param_1)

{
  minimumHeightForWidth(this + -8,param_1);
  return;
}
