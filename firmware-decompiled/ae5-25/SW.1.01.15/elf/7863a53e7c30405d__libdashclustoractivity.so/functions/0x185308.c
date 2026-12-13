// 功能：WifiConnect：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x185308
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiConnect::qt_metacast(char const*) */

WifiConnect * __thiscall WifiConnect::qt_metacast(WifiConnect *this,char *param_1)

{
  WifiConnect *pWVar1;
  int iVar2;

  pWVar1 = (WifiConnect *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"WifiConnect");
    if (iVar2 != 0) {
      pWVar1 = (WifiConnect *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"BaseDeviceWidget");
        if (iVar2 != 0) {
          pWVar1 = (WifiConnect *)0x0;
          if (param_1 != (char *)0x0) {
            iVar2 = strcmp(param_1,"OperatorWidget");
            if (iVar2 != 0) {
              pWVar1 = (WifiConnect *)QWidget::qt_metacast((char *)this);
              return pWVar1;
            }
            pWVar1 = this;
          }
          return pWVar1;
        }
        pWVar1 = this;
      }
      return pWVar1;
    }
    pWVar1 = this;
  }
  return pWVar1;
}
