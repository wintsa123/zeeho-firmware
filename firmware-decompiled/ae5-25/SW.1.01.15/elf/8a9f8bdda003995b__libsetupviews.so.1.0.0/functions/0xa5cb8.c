// 功能：StringWheelWidget：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0xa5cb8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* StringWheelWidget::qt_metacast(char const*) */

StringWheelWidget * __thiscall StringWheelWidget::qt_metacast(StringWheelWidget *this,char *param_1)

{
  StringWheelWidget *pSVar1;
  int iVar2;

  pSVar1 = (StringWheelWidget *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"StringWheelWidget");
    if (iVar2 != 0) {
      pSVar1 = (StringWheelWidget *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"AbstractWheelWidget");
        if (iVar2 != 0) {
          pSVar1 = (StringWheelWidget *)QWidget::qt_metacast((char *)this);
          return pSVar1;
        }
        pSVar1 = this;
      }
      return pSVar1;
    }
    pSVar1 = this;
  }
  return pSVar1;
}
