// 功能：将调用转交给 QWidget::isVisible。
// 名称：getMainThemeState
// 地址：0xbd38c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::getMainThemeState() */

void __thiscall DashTheme01::getMainThemeState(DashTheme01 *this)

{
  QWidget::isVisible((QWidget *)this);
  return;
}
