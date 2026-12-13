// 功能：QDBusServiceWatcher：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x409e2
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusServiceWatcher::qt_metacast(char const*) */

QDBusServiceWatcher * __thiscall
QDBusServiceWatcher::qt_metacast(QDBusServiceWatcher *this,char *param_1)

{
  QDBusServiceWatcher *pQVar1;
  int iVar2;

  pQVar1 = (QDBusServiceWatcher *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QDBusServiceWatcher");
    if (iVar2 != 0) {
      pQVar1 = (QDBusServiceWatcher *)QObject::qt_metacast((char *)this);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
