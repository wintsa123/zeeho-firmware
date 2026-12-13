// 功能：ecStartupView：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x187f28
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ecStartupView::qt_metacast(char const*) */

ecStartupView * __thiscall ecStartupView::qt_metacast(ecStartupView *this,char *param_1)

{
  ecStartupView *peVar1;
  int iVar2;

  peVar1 = (ecStartupView *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"ecStartupView");
    if (iVar2 != 0) {
      peVar1 = (ecStartupView *)QWidget::qt_metacast((char *)this);
      return peVar1;
    }
    peVar1 = this;
  }
  return peVar1;
}
