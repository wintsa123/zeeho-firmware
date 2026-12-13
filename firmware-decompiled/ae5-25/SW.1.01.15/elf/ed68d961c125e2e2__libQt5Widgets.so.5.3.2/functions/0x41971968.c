// 功能：功能未能确认；可见对 DataMemoryBarrier、QMetaObject::className 的调用。
// 名称：FUN_41971968
// 地址：0x41971968
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41971968(void)

{
  char cVar1;
  char *__s;
  size_t sVar2;
  int iVar3;
  undefined4 *local_1c;

  DataMemoryBarrier(0x1f);
  iVar3 = DAT_41a3a700;
  if (DAT_41a3a700 == 0) {
    __s = (char *)QMetaObject::className();
    local_1c = &QArrayData::shared_null;
    sVar2 = strlen(__s);
    QByteArray::reserve((QByteArray *)&local_1c,sVar2 + 1);
    cVar1 = QByteArray::append((char *)&local_1c);
    QByteArray::append(cVar1);
    iVar3 = QMetaType::registerNormalizedType
                      ((QByteArray *)&local_1c,&DAT_41970207,FUN_41970218 + 1,&DAT_4197014d,
                       &LAB_4197014e_1,4,0x10c,&QGraphicsScene::staticMetaObject);
    DataMemoryBarrier(0x1f);
    DAT_41a3a700 = iVar3;
    FUN_41873c34((QByteArray *)&local_1c);
  }
  return iVar3;
}
