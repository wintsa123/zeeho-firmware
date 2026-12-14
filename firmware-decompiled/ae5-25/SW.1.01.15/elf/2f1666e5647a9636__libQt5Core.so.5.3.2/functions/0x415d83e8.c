// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415d82ec、FUN_415d827c、QHashData::rehash、FUN_415d7a66、FUN_415d13a6，根据条件分支处理，返回处理结果。
// 名称：FUN_415d83e8
// 地址：0x415d83e8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QHashData * FUN_415d83e8(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  QHashData *this;
  undefined4 local_30;
  undefined1 *local_2c;
  undefined1 auStack_28 [12];

  FUN_415d82ec();
  puVar1 = (undefined4 *)FUN_415d827c(param_1,param_2,&local_30);
  this = (QHashData *)*puVar1;
  if (this == (QHashData *)*param_1) {
    if (*(int *)(this + 0x18) <= *(int *)(this + 0xc)) {
      QHashData::rehash(this,*(short *)(this + 0x16) + 1);
      puVar1 = (undefined4 *)FUN_415d827c(param_1,param_2,&local_30);
    }
    local_2c = QArrayData::shared_null;
    FUN_415d7a66(auStack_28,&local_2c);
    this = (QHashData *)FUN_415d13a6(param_1,local_30,param_2,auStack_28,puVar1);
    FUN_414d7bdc(auStack_28);
    FUN_414d7bdc(&local_2c);
  }
  return this + 0xc;
}
