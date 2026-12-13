// 功能：功能未能确认；可见对 QWidget::isVisible、keyClickLeft 的调用。
// 名称：clickModeSub
// 地址：0xca380
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::clickModeSub() */

int __thiscall DashTheme01::clickModeSub(DashTheme01 *this)

{
  int iVar1;

  iVar1 = QWidget::isVisible((QWidget *)this);
  if ((iVar1 != 0) && (*(int *)(this + 0x748) == 10)) {
    keyClickLeft(this);
  }
  return iVar1;
}
