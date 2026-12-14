// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaType::typeName、strlen、QByteArray::reserve、QByteArray::append、QByteArray::endsWith，操作全局量 DAT_41a3a68c、LAB_41929872_1，根据条件分支处理，返回处理结果。
// 名称：FUN_4192a0b8
// 地址：0x4192a0b8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4192a0b8(void)

{
  char cVar1;
  char *__s;
  size_t sVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *local_1c;

  iVar4 = DAT_41a3a68c;
  if (DAT_41a3a68c == 0) {
    __s = (char *)QMetaType::typeName(2);
    if (__s == (char *)0x0) {
      sVar2 = 0;
    }
    else {
      sVar2 = strlen(__s);
    }
    local_1c = &QArrayData::shared_null;
    QByteArray::reserve((QByteArray *)&local_1c,sVar2 + 0xb);
    cVar1 = QByteArray::append((char *)&local_1c,0x419b1506);
    pcVar3 = (char *)QByteArray::append(cVar1);
    QByteArray::append(pcVar3,(int)__s);
    cVar1 = (char)(QByteArray *)&local_1c;
    iVar4 = QByteArray::endsWith(cVar1);
    if (iVar4 != 0) {
      QByteArray::append(cVar1);
    }
    QByteArray::append(cVar1);
    iVar4 = QMetaType::registerNormalizedType
                      ((QByteArray *)&local_1c,FUN_41929876 + 1,FUN_4192a3ec + 1,&LAB_41929872_1,
                       FUN_4192a3c8 + 1,4,0x107,0);
    if (0 < iVar4) {
      FUN_4192a030();
    }
    DataMemoryBarrier(0x1f);
    DAT_41a3a68c = iVar4;
    FUN_41873c34((QByteArray *)&local_1c);
  }
  return iVar4;
}
