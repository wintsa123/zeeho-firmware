// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 block、QMetaType::typeName、strlen、QByteArray::reallocData、address，使用字符串 "QVector"，并访问全局量 DAT_4178dda8，根据条件分支处理。
// 名称：FUN_415db110
// 地址：0x415db110
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x415db17e) */
/* WARNING: Removing unreachable block (ram,0x415db14e) */
/* WARNING: Removing unreachable block (ram,0x415db15c) */
/* WARNING: Removing unreachable block (ram,0x415db18a) */

int FUN_415db110(undefined4 param_1,int param_2)

{
  char *__s;
  size_t sVar1;
  QByteArray *pQVar2;
  int iVar3;
  undefined1 *local_24 [2];

  iVar3 = DAT_4178dda8;
  if (DAT_4178dda8 == 0) {
    __s = (char *)QMetaType::typeName((QMetaType *)0x2,param_2);
    if (__s == (char *)0x0) {
      sVar1 = 0;
    }
    else {
      sVar1 = strlen(__s);
    }
    local_24[0] = QArrayData::shared_null;
    QByteArray::reallocData((QByteArray *)local_24,sVar1 + 0xc,1);
                    /* WARNING: Read-only address (ram,0x415e0823) is written */
    pQVar2 = (QByteArray *)QByteArray::append((QByteArray *)local_24,"QVector",7);
    pQVar2 = (QByteArray *)QByteArray::append(pQVar2,'<');
    QByteArray::append(pQVar2,__s,sVar1);
    iVar3 = QByteArray::endsWith((QByteArray *)local_24,'>');
    if (iVar3 != 0) {
      QByteArray::append((QByteArray *)local_24,' ');
    }
    QByteArray::append((QByteArray *)local_24,'>');
    iVar3 = QMetaType::registerNormalizedType
                      ((QByteArray *)local_24,FUN_415db070 + 1,FUN_415db278 + 1,&LAB_415db06c_1,
                       FUN_415db254 + 1,4,0x107,0);
    if (0 < iVar3) {
      FUN_415db088();
    }
    DataMemoryBarrier(0x1f);
    DAT_4178dda8 = iVar3;
    FUN_414d7bbc((QByteArray *)local_24);
  }
  return iVar3;
}
