// 功能：实现 paint：处理相关业务逻辑；调用 QStyledItemDelegate::paint、FUN_418a7b48、QApplication::style、QWidget::style、FUN_418a7cdc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：paint
// 地址：0x41952954
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyledItemDelegate::paint(QPainter*, QStyleOptionViewItem const&, QModelIndex const&) const */

void __thiscall
QStyledItemDelegate::paint
          (QStyledItemDelegate *this,QPainter *param_1,QStyleOptionViewItem *param_2,
          QModelIndex *param_3)

{
  int *piVar1;
  QWidget *this_00;
  undefined1 auStack_9c [132];

  FUN_418a7b48(auStack_9c,param_2);
  (**(code **)(*(int *)this + 0x5c))(this,auStack_9c,param_3);
  this_00 = *(QWidget **)(param_2 + 0x5c);
  if (this_00 == (QWidget *)0x0) {
    piVar1 = (int *)QApplication::style();
  }
  else {
    piVar1 = (int *)QWidget::style(this_00);
  }
  (**(code **)(*piVar1 + 0x5c))(piVar1,0x2d,auStack_9c,param_1,this_00);
  FUN_418a7cdc(auStack_9c);
  return;
}
