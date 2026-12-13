// 功能：SpSetupSliderContainer：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41feebb8
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpSetupSliderContainer::qt_metacast(char const*) */

SpSetupSliderContainer * __thiscall
SpSetupSliderContainer::qt_metacast(SpSetupSliderContainer *this,char *param_1)

{
  SpSetupSliderContainer *pSVar1;
  int iVar2;

  pSVar1 = (SpSetupSliderContainer *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"SpSetupSliderContainer");
    if (iVar2 != 0) {
      pSVar1 = (SpSetupSliderContainer *)QWidget::qt_metacast((char *)this);
      return pSVar1;
    }
    pSVar1 = this;
  }
  return pSVar1;
}
