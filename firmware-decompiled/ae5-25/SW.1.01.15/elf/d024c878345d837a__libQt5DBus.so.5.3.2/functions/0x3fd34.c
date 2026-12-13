// 功能：QDBusPendingCallWatcher：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x3fd34
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusPendingCallWatcher::qt_metacast(char const*) */

QDBusPendingCallWatcher * __thiscall
QDBusPendingCallWatcher::qt_metacast(QDBusPendingCallWatcher *this,char *param_1)

{
  QDBusPendingCallWatcher *pQVar1;
  int iVar2;

  pQVar1 = (QDBusPendingCallWatcher *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QDBusPendingCallWatcher");
    if (iVar2 == 0) {
      pQVar1 = this;
    }
    else {
      iVar2 = strcmp(param_1,"QDBusPendingCall");
      if (iVar2 != 0) {
        pQVar1 = (QDBusPendingCallWatcher *)QObject::qt_metacast((char *)this);
        return pQVar1;
      }
      pQVar1 = this + 8;
    }
  }
  return pQVar1;
}
