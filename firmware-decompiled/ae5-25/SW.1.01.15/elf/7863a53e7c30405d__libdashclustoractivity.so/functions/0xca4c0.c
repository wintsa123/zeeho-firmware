// 功能：功能未能确认；可见对 QWidget::isVisible、keyClickRight 的调用。
// 名称：clickModeAdd
// 地址：0xca4c0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::clickModeAdd() */

int __thiscall DashTheme01::clickModeAdd(DashTheme01 *this)

{
  int iVar1;

  iVar1 = QWidget::isVisible((QWidget *)this);
  if ((iVar1 != 0) && (*(int *)(this + 0x748) == 10)) {
    keyClickRight(this);
  }
  return iVar1;
}
