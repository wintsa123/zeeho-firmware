// 功能：功能未能确认；可见对 QListData::detach、QDBusUnixFileDescriptor::QDBusUnixFileDescriptor 的调用。
// 名称：FUN_0003e64c
// 地址：0x3e64c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_0003e64c(int *param_1,int *param_2)

{
  int iVar1;
  QDBusUnixFileDescriptor *this;
  QDBusUnixFileDescriptor *pQVar2;
  int iVar3;

  *param_1 = *param_2;
  iVar1 = FUN_00022ea8();
  if (iVar1 == 0) {
    QListData::detach((int)param_1);
    iVar1 = *param_1;
    iVar3 = *(int *)(iVar1 + 0xc);
    pQVar2 = (QDBusUnixFileDescriptor *)(*param_2 + 0x10 + *(int *)(*param_2 + 8) * 4);
    for (this = (QDBusUnixFileDescriptor *)(iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4);
        (QDBusUnixFileDescriptor *)(iVar1 + 0x10 + iVar3 * 4) != this; this = this + 4) {
      QDBusUnixFileDescriptor::QDBusUnixFileDescriptor(this,pQVar2);
      pQVar2 = pQVar2 + 4;
    }
  }
  return param_1;
}
