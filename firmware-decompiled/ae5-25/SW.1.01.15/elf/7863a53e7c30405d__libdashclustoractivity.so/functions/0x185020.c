// 功能：BtPhone：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x185020
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtPhone::qt_metacast(char const*) */

BtPhone * __thiscall BtPhone::qt_metacast(BtPhone *this,char *param_1)

{
  BtPhone *pBVar1;
  int iVar2;

  pBVar1 = (BtPhone *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"BtPhone");
    if (iVar2 != 0) {
      pBVar1 = (BtPhone *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"BaseDeviceWidget");
        if (iVar2 != 0) {
          pBVar1 = (BtPhone *)0x0;
          if (param_1 != (char *)0x0) {
            iVar2 = strcmp(param_1,"OperatorWidget");
            if (iVar2 != 0) {
              pBVar1 = (BtPhone *)QWidget::qt_metacast((char *)this);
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
    pBVar1 = this;
  }
  return pBVar1;
}
