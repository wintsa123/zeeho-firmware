// 功能：QAbstractItemView：设置 AutoScrollMargin。
// 名称：setAutoScrollMargin
// 地址：0x4192418e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::setAutoScrollMargin(int) */

void __thiscall QAbstractItemView::setAutoScrollMargin(QAbstractItemView *this,int param_1)

{
  *(int *)(*(int *)(this + 4) + 0x240) = param_1;
  return;
}
