// 功能：QDBusAbstractInterface：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x2da34
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusAbstractInterface::qt_metacast(char const*) */

QDBusAbstractInterface * __thiscall
QDBusAbstractInterface::qt_metacast(QDBusAbstractInterface *this,char *param_1)

{
  QDBusAbstractInterface *pQVar1;
  int iVar2;

  pQVar1 = (QDBusAbstractInterface *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QDBusAbstractInterface");
    if (iVar2 != 0) {
      pQVar1 = (QDBusAbstractInterface *)QObject::qt_metacast((char *)this);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
