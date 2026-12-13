// 功能：功能未能确认；可见对 QMetaObject::className、strlen 的调用。
// 名称：FUN_00017c04
// 地址：0x17c04
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

int FUN_00017c04(void)

{
  char cVar1;
  char *__s;
  size_t sVar2;
  int iVar3;
  undefined4 *local_1c;

  iVar3 = DAT_0002a2f8;
  FUN_000173f8();
  if (iVar3 == 0) {
    __s = (char *)QMetaObject::className();
    local_1c = &QArrayData::shared_null;
    sVar2 = strlen(__s);
    QByteArray::reserve((QByteArray *)&local_1c,sVar2 + 1);
    cVar1 = QByteArray::append((char *)&local_1c);
    QByteArray::append(cVar1);
    iVar3 = QMetaType::registerNormalizedType
                      ((QByteArray *)&local_1c,&LAB_00017bc0_1,FUN_00017ba6 + 1,&DAT_00017b9d,
                       &LAB_00017b9e_1,4,0x10c,&QDBusPendingCallWatcher::staticMetaObject);
    DAT_0002a2f8 = FUN_000173f8();
    FUN_00015fb0((QByteArray *)&local_1c);
  }
  return iVar3;
}
