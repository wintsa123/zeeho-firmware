// 功能：功能未能确认；可见对 QMetaType::typeName、strlen 的调用。
// 名称：FUN_41bc0e04
// 地址：0x41bc0e04
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41bc0e04(void)

{
  char cVar1;
  char *__s;
  size_t sVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *local_1c;

  iVar4 = DAT_41bfae24;
  if (DAT_41bfae24 == 0) {
    __s = (char *)QMetaType::typeName(3);
    if (__s == (char *)0x0) {
      sVar2 = 0;
    }
    else {
      sVar2 = strlen(__s);
    }
    local_1c = &QArrayData::shared_null;
    QByteArray::reserve((QByteArray *)&local_1c,sVar2 + 0xb);
    cVar1 = QByteArray::append((char *)&local_1c,0x41bd3a86);
    pcVar3 = (char *)QByteArray::append(cVar1);
    QByteArray::append(pcVar3,(int)__s);
    cVar1 = (char)(QByteArray *)&local_1c;
    iVar4 = QByteArray::endsWith(cVar1);
    if (iVar4 != 0) {
      QByteArray::append(cVar1);
    }
    QByteArray::append(cVar1);
    iVar4 = QMetaType::registerNormalizedType
                      ((QByteArray *)&local_1c,FUN_41bc0d64 + 1,FUN_41bc10b0 + 1,&LAB_41bc0d60_1,
                       FUN_41bc108c + 1,4,0x107,0);
    if (0 < iVar4) {
      FUN_41bc0d7c();
    }
    DataMemoryBarrier(0x1f);
    DAT_41bfae24 = iVar4;
    FUN_41adc2cc((QByteArray *)&local_1c);
  }
  return iVar4;
}
