// 功能：Connection：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x184ed8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Connection::qt_metacast(char const*) */

Connection * __thiscall Connection::qt_metacast(Connection *this,char *param_1)

{
  Connection *pCVar1;
  int iVar2;

  pCVar1 = (Connection *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"Connection");
    if (iVar2 != 0) {
      pCVar1 = (Connection *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"BaseDeviceWidget");
        if (iVar2 != 0) {
          pCVar1 = (Connection *)0x0;
          if (param_1 != (char *)0x0) {
            iVar2 = strcmp(param_1,"OperatorWidget");
            if (iVar2 != 0) {
              pCVar1 = (Connection *)QWidget::qt_metacast((char *)this);
              return pCVar1;
            }
            pCVar1 = this;
          }
          return pCVar1;
        }
        pCVar1 = this;
      }
      return pCVar1;
    }
    pCVar1 = this;
  }
  return pCVar1;
}
