// 功能：Upgrade：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x1859f4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Upgrade::qt_metacast(char const*) */

Upgrade * __thiscall Upgrade::qt_metacast(Upgrade *this,char *param_1)

{
  Upgrade *pUVar1;
  int iVar2;

  pUVar1 = (Upgrade *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"Upgrade");
    if (iVar2 != 0) {
      pUVar1 = (Upgrade *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"BaseDeviceWidget");
        if (iVar2 != 0) {
          pUVar1 = (Upgrade *)0x0;
          if (param_1 != (char *)0x0) {
            iVar2 = strcmp(param_1,"OperatorWidget");
            if (iVar2 != 0) {
              pUVar1 = (Upgrade *)QWidget::qt_metacast((char *)this);
              return pUVar1;
            }
            pUVar1 = this;
          }
          return pUVar1;
        }
        pUVar1 = this;
      }
      return pUVar1;
    }
    pUVar1 = this;
  }
  return pUVar1;
}
