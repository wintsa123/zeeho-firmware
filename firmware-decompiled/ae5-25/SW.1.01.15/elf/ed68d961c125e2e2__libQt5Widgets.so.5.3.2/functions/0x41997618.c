// 功能：QMouseEventTransition：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41997618
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMouseEventTransition::qt_metacast(char const*) */

QMouseEventTransition * __thiscall
QMouseEventTransition::qt_metacast(QMouseEventTransition *this,char *param_1)

{
  QMouseEventTransition *pQVar1;
  int iVar2;

  pQVar1 = (QMouseEventTransition *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QMouseEventTransition");
    if (iVar2 != 0) {
      pQVar1 = (QMouseEventTransition *)QEventTransition::qt_metacast((char *)this);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
