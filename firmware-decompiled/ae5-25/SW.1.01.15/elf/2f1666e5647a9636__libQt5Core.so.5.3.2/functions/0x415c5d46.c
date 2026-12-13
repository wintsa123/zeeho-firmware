// 功能：QStateMachine：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x415c5d46
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachine::qt_metacast(char const*) */

QStateMachine * __thiscall QStateMachine::qt_metacast(QStateMachine *this,char *param_1)

{
  QStateMachine *pQVar1;
  int iVar2;

  pQVar1 = (QStateMachine *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QStateMachine");
    if (iVar2 != 0) {
      pQVar1 = (QStateMachine *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QState");
        if (iVar2 != 0) {
          pQVar1 = (QStateMachine *)0x0;
          if (param_1 != (char *)0x0) {
            iVar2 = strcmp(param_1,"QAbstractState");
            if (iVar2 != 0) {
              pQVar1 = (QStateMachine *)QObject::qt_metacast((QObject *)this,param_1);
              return pQVar1;
            }
            pQVar1 = this;
          }
          return pQVar1;
        }
        pQVar1 = this;
      }
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
