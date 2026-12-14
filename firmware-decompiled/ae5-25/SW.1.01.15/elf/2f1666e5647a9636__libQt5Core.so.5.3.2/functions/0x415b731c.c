// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 block、FUN_415b1dfc、QMetaType::typeName、strlen、QByteArray::reallocData，使用字符串 "QPair"，并访问全局量 DAT_4178dd34，根据条件分支处理。
// 名称：FUN_415b731c
// 地址：0x415b731c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x415b73ae) */
/* WARNING: Removing unreachable block (ram,0x415b737c) */
/* WARNING: Removing unreachable block (ram,0x415b7388) */
/* WARNING: Removing unreachable block (ram,0x415b73ba) */

int FUN_415b731c(void)

{
  char *__s;
  char *__s_00;
  size_t sVar1;
  size_t sVar2;
  QByteArray *pQVar3;
  int iVar4;
  int extraout_r1;
  undefined8 uVar5;
  undefined1 *local_2c [2];

  iVar4 = DAT_4178dd34;
  FUN_415b1dfc();
  if (iVar4 == 0) {
    uVar5 = QMetaType::typeName((QMetaType *)0x29,extraout_r1);
    __s = (char *)uVar5;
    __s_00 = (char *)QMetaType::typeName((QMetaType *)0x29,(int)((ulonglong)uVar5 >> 0x20));
    if (__s == (char *)0x0) {
      sVar1 = 0;
    }
    else {
      sVar1 = strlen(__s);
    }
    if (__s_00 == (char *)0x0) {
      sVar2 = 0;
    }
    else {
      sVar2 = strlen(__s_00);
    }
    local_2c[0] = QArrayData::shared_null;
    QByteArray::reallocData((QByteArray *)local_2c,sVar1 + sVar2 + 0xb,1);
                    /* WARNING: Read-only address (ram,0x415e0823) is written */
    pQVar3 = (QByteArray *)QByteArray::append((QByteArray *)local_2c,"QPair",5);
    pQVar3 = (QByteArray *)QByteArray::append(pQVar3,'<');
    pQVar3 = (QByteArray *)QByteArray::append(pQVar3,__s,sVar1);
    pQVar3 = (QByteArray *)QByteArray::append(pQVar3,',');
    QByteArray::append(pQVar3,__s_00,sVar2);
    iVar4 = QByteArray::endsWith((QByteArray *)local_2c,'>');
    if (iVar4 != 0) {
      QByteArray::append((QByteArray *)local_2c,' ');
    }
    QByteArray::append((QByteArray *)local_2c,'>');
    iVar4 = QMetaType::registerNormalizedType
                      ((QByteArray *)local_2c,FUN_415b71e8 + 1,FUN_415b725c + 1,FUN_415b7206 + 1,
                       FUN_415b7240 + 1,0x20,0x107,0);
    if (0 < iVar4) {
      FUN_415b7294();
    }
    FUN_415b1dfc();
    DAT_4178dd34 = iVar4;
    FUN_414d7bbc((QByteArray *)local_2c);
  }
  return iVar4;
}
