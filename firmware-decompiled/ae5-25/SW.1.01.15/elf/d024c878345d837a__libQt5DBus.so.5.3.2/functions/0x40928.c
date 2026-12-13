// 功能：QDBusServiceWatcher：设置 WatchedServices。
// 名称：setWatchedServices
// 地址：0x40928
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusServiceWatcher::setWatchedServices(QStringList const&) */

void __thiscall
QDBusServiceWatcher::setWatchedServices(QDBusServiceWatcher *this,QStringList *param_1)

{
  int iVar1;
  int iVar2;
  QString *pQVar3;
  int iVar4;
  int iVar5;
  QString *pQVar6;

  iVar5 = *(int *)(this + 4);
  iVar1 = *(int *)param_1;
  iVar2 = *(int *)(iVar5 + 0x40);
  iVar4 = *(int *)(iVar1 + 8);
  if (*(int *)(iVar1 + 0xc) - iVar4 == *(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8)) {
    if (iVar1 == iVar2) {
      return;
    }
    pQVar6 = (QString *)(iVar1 + 0x10 + *(int *)(iVar1 + 0xc) * 4);
    pQVar3 = (QString *)(iVar2 + 0x10 + *(int *)(iVar2 + 0xc) * 4);
    do {
      if ((QString *)(iVar1 + 0x10 + iVar4 * 4) == pQVar6) {
        return;
      }
      pQVar6 = pQVar6 + -4;
      pQVar3 = pQVar3 + -4;
      iVar2 = operator==(pQVar6,pQVar3);
    } while (iVar2 != 0);
  }
  FUN_000407de(iVar5,param_1,iVar5 + 0x44,*(undefined4 *)(iVar5 + 0x48));
  return;
}
