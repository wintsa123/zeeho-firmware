// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaType::typeName、strlen、QByteArray::reserve、QByteArray::append、QByteArray::endsWith，操作全局量 DAT_41bfae20、LAB_41bc0cec_1，根据条件分支处理，返回处理结果。
// 名称：FUN_41bc0f8c
// 地址：0x41bc0f8c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41bc0f8c(void)

{
  char cVar1;
  char *__s;
  size_t sVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *local_1c;

  iVar4 = DAT_41bfae20;
  if (DAT_41bfae20 == 0) {
    __s = (char *)QMetaType::typeName(0x19);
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
                      ((QByteArray *)&local_1c,FUN_41bc0cf0 + 1,FUN_41bc0d2c + 1,&LAB_41bc0cec_1,
                       FUN_41bc0d08 + 1,4,0x107,0);
    if (0 < iVar4) {
      FUN_41bc0f04();
    }
    DataMemoryBarrier(0x1f);
    DAT_41bfae20 = iVar4;
    FUN_41adc2cc((QByteArray *)&local_1c);
  }
  return iVar4;
}
