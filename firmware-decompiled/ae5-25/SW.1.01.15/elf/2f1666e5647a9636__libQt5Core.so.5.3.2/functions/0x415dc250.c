// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 block、DataMemoryBarrier、QMetaObject::className、strlen、QByteArray::reallocData，操作全局量 DAT_4178ddac、DAT_415dc249，根据条件分支处理，返回处理结果。
// 名称：FUN_415dc250
// 地址：0x415dc250
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x415dc2b6) */
/* WARNING: Removing unreachable block (ram,0x415dc290) */
/* WARNING: Removing unreachable block (ram,0x415dc29c) */
/* WARNING: Removing unreachable block (ram,0x415dc2c0) */

int FUN_415dc250(void)

{
  char *__s;
  size_t sVar1;
  QByteArray *this;
  int iVar2;
  undefined1 *local_24;

  DataMemoryBarrier(0x1f);
  iVar2 = DAT_4178ddac;
  if (DAT_4178ddac == 0) {
    __s = (char *)QMetaObject::className((QMetaObject *)&QAbstractState::staticMetaObject);
    local_24 = QArrayData::shared_null;
    sVar1 = strlen(__s);
    QByteArray::reallocData((QByteArray *)&local_24,sVar1 + 2,1);
                    /* WARNING: Read-only address (ram,0x415e0823) is written */
    this = (QByteArray *)QByteArray::append((QByteArray *)&local_24,__s);
    QByteArray::append(this,'*');
    iVar2 = QMetaType::registerNormalizedType
                      ((QByteArray *)&local_24,&DAT_415dc249,FUN_415dc22e + 1,&DAT_415dc225,
                       &LAB_415dc226_1,4,0x10c,&QAbstractState::staticMetaObject);
    DataMemoryBarrier(0x1f);
    DAT_4178ddac = iVar2;
    FUN_414d7bbc((QByteArray *)&local_24);
  }
  return iVar2;
}
