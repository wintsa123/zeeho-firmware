// 功能：QDBusServiceWatcher：设置 WatchMode。
// 名称：setWatchMode
// 地址：0x40984
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusServiceWatcher::setWatchMode(QFlags<QDBusServiceWatcher::WatchModeFlag>) */

void __thiscall QDBusServiceWatcher::setWatchMode(QDBusServiceWatcher *this,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if (param_2 == *(int *)(iVar1 + 0x48)) {
    return;
  }
  FUN_000407de(iVar1,iVar1 + 0x40,iVar1 + 0x44,param_2);
  return;
}
