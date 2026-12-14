// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41920eac、QMetaType::typeName、strlen、QByteArray::reserve、QByteArray::append，操作全局量 DAT_41a3a660、LAB_419211a8_1，根据条件分支处理，返回处理结果。
// 名称：FUN_41920fc0
// 地址：0x41920fc0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41920fc0(void)

{
  char cVar1;
  int iVar2;
  char *__s;
  size_t sVar3;
  char *pcVar4;
  undefined4 *local_1c;

  iVar2 = DAT_41a3a660;
  if (DAT_41a3a660 == 0) {
    iVar2 = FUN_41920eac();
    __s = (char *)QMetaType::typeName(iVar2);
    if (__s == (char *)0x0) {
      sVar3 = 0;
    }
    else {
      sVar3 = strlen(__s);
    }
    local_1c = &QArrayData::shared_null;
    QByteArray::reserve((QByteArray *)&local_1c,sVar3 + 9);
    cVar1 = QByteArray::append((char *)&local_1c,0x419b07fa);
    pcVar4 = (char *)QByteArray::append(cVar1);
    QByteArray::append(pcVar4,(int)__s);
    cVar1 = (char)(QByteArray *)&local_1c;
    iVar2 = QByteArray::endsWith(cVar1);
    if (iVar2 != 0) {
      QByteArray::append(cVar1);
    }
    QByteArray::append(cVar1);
    iVar2 = QMetaType::registerNormalizedType
                      ((QByteArray *)&local_1c,FUN_419211ac + 1,FUN_41921240 + 1,&LAB_419211a8_1,
                       &LAB_4192121c_1,4,0x107,0);
    if (0 < iVar2) {
      FUN_41920c94();
    }
    FUN_4191c02c();
    DAT_41a3a660 = iVar2;
    FUN_41873c34((QByteArray *)&local_1c);
  }
  return iVar2;
}
