// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaType::typeName、FUN_0003c4b2、QByteArray::reserve、QByteArray::append、QByteArray::endsWith，操作全局量 DAT_000591dc、LAB_0003e3da_1，根据条件分支处理，返回处理结果。
// 名称：FUN_0003d8d0
// 地址：0x3d8d0
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_0003d8d0(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *local_1c;

  iVar2 = DAT_000591dc;
  if (DAT_000591dc == 0) {
    iVar2 = QMetaType::typeName(4);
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
                      ((QByteArray *)&local_1c,FUN_0003e3de + 1,FUN_0003e458 + 1,&LAB_0003e3da_1,
                       FUN_0003e434 + 1,4,0x107,0);
    if (0 < iVar2) {
      FUN_0003d848();
    }
    FUN_0003aad4();
    DAT_000591dc = iVar2;
    FUN_00022f3c((QByteArray *)&local_1c);
  }
  return iVar2;
}
