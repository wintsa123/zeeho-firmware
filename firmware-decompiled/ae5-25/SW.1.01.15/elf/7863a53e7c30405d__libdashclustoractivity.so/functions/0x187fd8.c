// 功能：ecUpdatingView：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x187fd8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ecUpdatingView::qt_metacast(char const*) */

ecUpdatingView * __thiscall ecUpdatingView::qt_metacast(ecUpdatingView *this,char *param_1)

{
  ecUpdatingView *peVar1;
  int iVar2;

  peVar1 = (ecUpdatingView *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"ecUpdatingView");
    if (iVar2 != 0) {
      peVar1 = (ecUpdatingView *)QWidget::qt_metacast((char *)this);
      return peVar1;
    }
    peVar1 = this;
  }
  return peVar1;
}
