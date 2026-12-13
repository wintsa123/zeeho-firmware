// 功能：BaseDeviceWidget：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x186150
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseDeviceWidget::qt_metacast(char const*) */

BaseDeviceWidget * __thiscall BaseDeviceWidget::qt_metacast(BaseDeviceWidget *this,char *param_1)

{
  BaseDeviceWidget *pBVar1;
  int iVar2;

  pBVar1 = (BaseDeviceWidget *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"BaseDeviceWidget");
    if (iVar2 != 0) {
      pBVar1 = (BaseDeviceWidget *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"OperatorWidget");
        if (iVar2 != 0) {
          pBVar1 = (BaseDeviceWidget *)QWidget::qt_metacast((char *)this);
          return pBVar1;
        }
        pBVar1 = this;
      }
      return pBVar1;
    }
    pBVar1 = this;
  }
  return pBVar1;
}
