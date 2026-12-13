// 功能：功能未能确认；可见对 QMetaType::typeName、QByteArray::reserve 的调用。
// 名称：FUN_0003d5d0
// 地址：0x3d5d0
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_0003d5d0(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *local_1c;

  iVar2 = DAT_000591e4;
  if (DAT_000591e4 == 0) {
    iVar2 = QMetaType::typeName(2);
    iVar3 = FUN_0003c4b2();
    local_1c = &QArrayData::shared_null;
    QByteArray::reserve((QByteArray *)&local_1c,iVar3 + 9);
    cVar1 = QByteArray::append((char *)&local_1c,0x455f9);
    pcVar4 = (char *)QByteArray::append(cVar1);
    QByteArray::append(pcVar4,iVar2);
    cVar1 = (char)(QByteArray *)&local_1c;
    iVar2 = QByteArray::endsWith(cVar1);
    if (iVar2 != 0) {
      QByteArray::append(cVar1);
    }
    QByteArray::append(cVar1);
    iVar2 = QMetaType::registerNormalizedType
                      ((QByteArray *)&local_1c,FUN_0003e24e + 1,FUN_0003e2c8 + 1,&LAB_0003e24a_1,
                       FUN_0003e2a4 + 1,4,0x107,0);
    if (0 < iVar2) {
      FUN_0003d548();
    }
    FUN_0003aad4();
    DAT_000591e4 = iVar2;
    FUN_00022f3c((QByteArray *)&local_1c);
  }
  return iVar2;
}
