// 功能：将调用转交给 itemChange。
// 名称：itemChange
// 地址：0x17e52c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to ChargeWidget::itemChange(QGraphicsItem::GraphicsItemChange, QVariant const&)
    */

void __thiscall ChargeWidget::itemChange(ChargeWidget *this,int param_2)

{
  itemChange(this,param_2 + -8);
  return;
}
