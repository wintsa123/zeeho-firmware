// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415d82ec、FUN_415d827c、QHashData::rehash、FUN_415d13a6，根据条件分支处理，返回处理结果。
// 名称：FUN_415d833c
// 地址：0x415d833c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415d833c(int *param_1,undefined4 param_2,QString *param_3)

{
  QHashData QVar1;
  QString QVar2;
  byte bVar3;
  byte bVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  QHashData *this;
  undefined4 local_24 [2];

  FUN_415d82ec();
  puVar5 = (undefined4 *)FUN_415d827c(param_1,param_2,local_24);
  this = (QHashData *)*puVar5;
  if (this == (QHashData *)*param_1) {
    if (*(int *)(this + 0x18) <= *(int *)(this + 0xc)) {
      QHashData::rehash(this,*(short *)(this + 0x16) + 1);
      puVar5 = (undefined4 *)FUN_415d827c(param_1,param_2,local_24);
    }
    uVar6 = FUN_415d13a6(param_1,local_24[0],param_2,param_3,puVar5);
  }
  else {
    QString::operator=((QString *)(this + 0xc),param_3);
    uVar6 = *puVar5;
    this[0x10] = (QHashData)((byte)this[0x10] & 0xfe | (byte)param_3[4] & 1);
    QVar1 = this[0x10];
    bVar3 = (byte)param_3[4] & 2;
    this[0x10] = (QHashData)((byte)QVar1 & 0xfd | bVar3);
    bVar4 = (byte)param_3[4] & 4;
    this[0x10] = (QHashData)((byte)QVar1 & 0xf9 | bVar3 | bVar4);
    QVar2 = param_3[4];
    this[0x10] = (QHashData)((byte)QVar1 & 0xf1 | bVar3 | bVar4 | (byte)QVar2 & 8);
    this[0x10] = (QHashData)
                 ((byte)QVar1 & 0xe1 | bVar3 | bVar4 | (byte)QVar2 & 8 | (byte)param_3[4] & 0x10);
  }
  return uVar6;
}
