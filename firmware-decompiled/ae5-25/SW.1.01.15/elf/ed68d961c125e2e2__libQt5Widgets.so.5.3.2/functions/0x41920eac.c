// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4191c02c、QMetaType::typeName、FUN_4191fbb4、strlen、QByteArray::reserve，操作全局量 DAT_41a3a65c，根据条件分支处理，返回处理结果。
// 名称：FUN_41920eac
// 地址：0x41920eac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41920eac(void)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *__s;
  size_t sVar4;
  size_t sVar5;
  char *pcVar6;
  undefined4 *local_24;

  iVar3 = DAT_41a3a65c;
  FUN_4191c02c();
  if (iVar3 == 0) {
    pcVar2 = (char *)QMetaType::typeName(10);
    iVar3 = FUN_4191fbb4();
    __s = (char *)QMetaType::typeName(iVar3);
    if (pcVar2 == (char *)0x0) {
      sVar4 = 0;
    }
    else {
      sVar4 = strlen(pcVar2);
    }
    if (__s == (char *)0x0) {
      sVar5 = 0;
    }
    else {
      sVar5 = strlen(__s);
    }
    local_24 = &QArrayData::shared_null;
    QByteArray::reserve((QByteArray *)&local_24,sVar5 + sVar4 + 10);
    cVar1 = QByteArray::append((char *)&local_24,0x419b07f4);
    pcVar6 = (char *)QByteArray::append(cVar1);
    cVar1 = QByteArray::append(pcVar6,(int)pcVar2);
    pcVar2 = (char *)QByteArray::append(cVar1);
    QByteArray::append(pcVar2,(int)__s);
    cVar1 = (char)(QByteArray *)&local_24;
    iVar3 = QByteArray::endsWith(cVar1);
    if (iVar3 != 0) {
      QByteArray::append(cVar1);
    }
    QByteArray::append(cVar1);
    iVar3 = QMetaType::registerNormalizedType
                      ((QByteArray *)&local_24,FUN_4191fa46 + 1,FUN_41920dec + 1,FUN_4191fa64 + 1,
                       FUN_41920dc4 + 1,8,0x107,0);
    if (0 < iVar3) {
      FUN_41920e24();
    }
    FUN_4191c02c();
    DAT_41a3a65c = iVar3;
    FUN_41873c34((QByteArray *)&local_24);
  }
  return iVar3;
}
