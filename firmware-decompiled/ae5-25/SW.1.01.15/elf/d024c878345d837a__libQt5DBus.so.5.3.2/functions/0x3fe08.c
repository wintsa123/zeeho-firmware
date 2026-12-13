// 功能：功能未能确认；可见对 DataMemoryBarrier、QMetaObject::className 的调用。
// 名称：FUN_0003fe08
// 地址：0x3fe08
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_0003fe08(void)

{
  char cVar1;
  char *__s;
  size_t sVar2;
  int iVar3;
  undefined4 *local_1c;

  DataMemoryBarrier(0x1f);
  iVar3 = DAT_00059204;
  if (DAT_00059204 == 0) {
    __s = (char *)QMetaObject::className();
    local_1c = &QArrayData::shared_null;
    sVar2 = strlen(__s);
    QByteArray::reserve((QByteArray *)&local_1c,sVar2 + 1);
    cVar1 = QByteArray::append((char *)&local_1c);
    QByteArray::append(cVar1);
    iVar3 = QMetaType::registerNormalizedType
                      ((QByteArray *)&local_1c,&DAT_0003fdb3,FUN_0003fdba + 1,&DAT_0003fda9,
                       &LAB_0003fdaa_1,4,0x10c,&QDBusPendingCallWatcher::staticMetaObject);
    DataMemoryBarrier(0x1f);
    DAT_00059204 = iVar3;
    FUN_00022f3c((QByteArray *)&local_1c);
  }
  return iVar3;
}
