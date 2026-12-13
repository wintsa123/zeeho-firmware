// 功能：QDBusConnectionInterface：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x411b0
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusConnectionInterface::qt_metacast(char const*) */

QDBusConnectionInterface * __thiscall
QDBusConnectionInterface::qt_metacast(QDBusConnectionInterface *this,char *param_1)

{
  QDBusConnectionInterface *pQVar1;
  int iVar2;

  pQVar1 = (QDBusConnectionInterface *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QDBusConnectionInterface");
    if (iVar2 != 0) {
      pQVar1 = (QDBusConnectionInterface *)
               QDBusAbstractInterface::qt_metacast((QDBusAbstractInterface *)this,param_1);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
