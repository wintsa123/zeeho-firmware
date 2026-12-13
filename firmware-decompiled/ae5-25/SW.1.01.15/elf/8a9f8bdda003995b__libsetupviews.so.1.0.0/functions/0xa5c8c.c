// 功能：AbstractWheelWidget：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0xa5c8c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* AbstractWheelWidget::qt_metacast(char const*) */

AbstractWheelWidget * __thiscall
AbstractWheelWidget::qt_metacast(AbstractWheelWidget *this,char *param_1)

{
  AbstractWheelWidget *pAVar1;
  int iVar2;

  pAVar1 = (AbstractWheelWidget *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"AbstractWheelWidget");
    if (iVar2 != 0) {
      pAVar1 = (AbstractWheelWidget *)QWidget::qt_metacast((char *)this);
      return pAVar1;
    }
    pAVar1 = this;
  }
  return pAVar1;
}
