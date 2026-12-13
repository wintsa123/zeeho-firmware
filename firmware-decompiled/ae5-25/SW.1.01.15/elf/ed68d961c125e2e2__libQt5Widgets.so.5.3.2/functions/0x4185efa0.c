// 功能：通过过程链接表转发对 QItemDelegate::drawBackground 的调用。
// 名称：drawBackground
// 地址：0x4185efa0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QItemDelegate::drawBackground
          (QItemDelegate *this,QPainter *param_1,QStyleOptionViewItem *param_2,QModelIndex *param_3)

{
  drawBackground(this,param_1,param_2,param_3);
  return;
}
