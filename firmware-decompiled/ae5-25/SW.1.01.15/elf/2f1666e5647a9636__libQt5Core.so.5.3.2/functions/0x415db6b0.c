// 功能：QAbstractEventDispatcher：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x415db6b0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractEventDispatcher::qt_metacast(char const*) */

QAbstractEventDispatcher * __thiscall
QAbstractEventDispatcher::qt_metacast(QAbstractEventDispatcher *this,char *param_1)

{
  QAbstractEventDispatcher *pQVar1;
  int iVar2;

  pQVar1 = (QAbstractEventDispatcher *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QAbstractEventDispatcher");
    if (iVar2 != 0) {
      pQVar1 = (QAbstractEventDispatcher *)QObject::qt_metacast((QObject *)this,param_1);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
