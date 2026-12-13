// 功能：QFinalState：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x415dc370
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFinalState::qt_metacast(char const*) */

QFinalState * __thiscall QFinalState::qt_metacast(QFinalState *this,char *param_1)

{
  QFinalState *pQVar1;
  int iVar2;

  pQVar1 = (QFinalState *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QFinalState");
    if (iVar2 != 0) {
      pQVar1 = (QFinalState *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QAbstractState");
        if (iVar2 != 0) {
          pQVar1 = (QFinalState *)QObject::qt_metacast((QObject *)this,param_1);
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
