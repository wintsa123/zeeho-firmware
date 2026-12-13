// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x2a8) 的值。
// 名称：sortIndicatorOrder
// 地址：0x4192ab0c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::sortIndicatorOrder() const */

undefined4 __thiscall QHeaderView::sortIndicatorOrder(QHeaderView *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x2a8);
}
