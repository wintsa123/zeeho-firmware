// 功能：功能未能确认；可见对 QWidget::hide、QWidget::show 的调用。
// 名称：SetCurrentWidgetShow
// 地址：0x1156d4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Menu::SetCurrentWidgetShow() */

void __thiscall Menu::SetCurrentWidgetShow(Menu *this)

{
  if (*(int *)(this + 0x70) != 0) {
    QWidget::hide();
    (**(code **)(**(int **)(this + 0x70) + 0x104))();
  }
  if (*(int *)(this + 0x20) == 0) {
    return;
  }
  QWidget::show();
  return;
}
