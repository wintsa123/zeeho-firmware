// 功能：QCalendarWidget：更新 Cells。
// 名称：updateCells
// 地址：0x418c50d0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCalendarWidget::updateCells() */

void __thiscall QCalendarWidget::updateCells(QCalendarWidget *this)

{
  int iVar1;
  QWidget *this_00;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  iVar1 = FUN_418739be(this,0xf);
  if (iVar1 == 0) {
    return;
  }
  this_00 = (QWidget *)QAbstractScrollArea::viewport(*(QAbstractScrollArea **)(iVar2 + 0x104));
  QWidget::update(this_00);
  return;
}
