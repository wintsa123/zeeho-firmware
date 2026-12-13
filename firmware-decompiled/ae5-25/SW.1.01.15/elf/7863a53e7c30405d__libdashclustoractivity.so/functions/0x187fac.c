// 功能：ecLockView：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x187fac
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ecLockView::qt_metacast(char const*) */

ecLockView * __thiscall ecLockView::qt_metacast(ecLockView *this,char *param_1)

{
  ecLockView *peVar1;
  int iVar2;

  peVar1 = (ecLockView *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"ecLockView");
    if (iVar2 != 0) {
      peVar1 = (ecLockView *)QWidget::qt_metacast((char *)this);
      return peVar1;
    }
    peVar1 = this;
  }
  return peVar1;
}
