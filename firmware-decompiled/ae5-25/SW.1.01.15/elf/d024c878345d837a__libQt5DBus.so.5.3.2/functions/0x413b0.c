// 功能：QDBusAbstractAdaptor：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x413b0
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusAbstractAdaptor::qt_metacast(char const*) */

QDBusAbstractAdaptor * __thiscall
QDBusAbstractAdaptor::qt_metacast(QDBusAbstractAdaptor *this,char *param_1)

{
  QDBusAbstractAdaptor *pQVar1;
  int iVar2;

  pQVar1 = (QDBusAbstractAdaptor *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QDBusAbstractAdaptor");
    if (iVar2 != 0) {
      pQVar1 = (QDBusAbstractAdaptor *)QObject::qt_metacast((char *)this);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
