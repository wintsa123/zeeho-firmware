// 功能：QCalendarWidget：设置 GridVisible。
// 名称：setGridVisible
// 地址：0x418c4ee6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCalendarWidget::setGridVisible(bool) */

void __thiscall QCalendarWidget::setGridVisible(QCalendarWidget *this,bool param_1)

{
  QWidget *this_00;
  int iVar1;

  iVar1 = *(int *)(this + 4);
  QTableView::setShowGrid(*(QTableView **)(iVar1 + 0x104),param_1);
  *(undefined4 *)(iVar1 + 0x140) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x144) = 0xffffffff;
  this_00 = (QWidget *)QAbstractScrollArea::viewport(*(QAbstractScrollArea **)(iVar1 + 0x104));
  QWidget::update(this_00);
  QWidget::updateGeometry(*(QWidget **)(iVar1 + 0x104));
  return;
}
