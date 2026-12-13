// 功能：SpLockButton：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41feed6c
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpLockButton::qt_metacast(char const*) */

SpLockButton * __thiscall SpLockButton::qt_metacast(SpLockButton *this,char *param_1)

{
  SpLockButton *pSVar1;
  int iVar2;

  pSVar1 = (SpLockButton *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"SpLockButton");
    if (iVar2 != 0) {
      pSVar1 = (SpLockButton *)QWidget::qt_metacast((char *)this);
      return pSVar1;
    }
    pSVar1 = this;
  }
  return pSVar1;
}
