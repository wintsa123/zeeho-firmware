// 功能：QEventTransition：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x415dc750
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEventTransition::qt_metacast(char const*) */

QEventTransition * __thiscall QEventTransition::qt_metacast(QEventTransition *this,char *param_1)

{
  QEventTransition *pQVar1;
  int iVar2;

  pQVar1 = (QEventTransition *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QEventTransition");
    if (iVar2 != 0) {
      pQVar1 = (QEventTransition *)
               QAbstractTransition::qt_metacast((QAbstractTransition *)this,param_1);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
