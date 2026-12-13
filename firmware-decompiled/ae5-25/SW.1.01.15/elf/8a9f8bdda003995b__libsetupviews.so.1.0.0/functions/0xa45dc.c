// 功能：ScaleSetSlider：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0xa45dc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ScaleSetSlider::qt_metacast(char const*) */

ScaleSetSlider * __thiscall ScaleSetSlider::qt_metacast(ScaleSetSlider *this,char *param_1)

{
  ScaleSetSlider *pSVar1;
  int iVar2;

  pSVar1 = (ScaleSetSlider *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"ScaleSetSlider");
    if (iVar2 != 0) {
      pSVar1 = (ScaleSetSlider *)QWidget::qt_metacast((char *)this);
      return pSVar1;
    }
    pSVar1 = this;
  }
  return pSVar1;
}
