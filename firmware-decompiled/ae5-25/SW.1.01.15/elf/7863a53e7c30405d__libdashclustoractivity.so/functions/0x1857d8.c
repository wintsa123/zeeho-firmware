// 功能：SystemUpgrade：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x1857d8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SystemUpgrade::qt_metacast(char const*) */

SystemUpgrade * __thiscall SystemUpgrade::qt_metacast(SystemUpgrade *this,char *param_1)

{
  SystemUpgrade *pSVar1;
  int iVar2;

  pSVar1 = (SystemUpgrade *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"SystemUpgrade");
    if (iVar2 != 0) {
      pSVar1 = (SystemUpgrade *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"BaseDeviceWidget");
        if (iVar2 != 0) {
          pSVar1 = (SystemUpgrade *)0x0;
          if (param_1 != (char *)0x0) {
            iVar2 = strcmp(param_1,"OperatorWidget");
            if (iVar2 != 0) {
              pSVar1 = (SystemUpgrade *)QWidget::qt_metacast((char *)this);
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
    pSVar1 = this;
  }
  return pSVar1;
}
