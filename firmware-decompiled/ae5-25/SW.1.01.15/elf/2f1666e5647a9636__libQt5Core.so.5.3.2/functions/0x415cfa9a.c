// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415cea30、FUN_415cf95a、FUN_414dabe4、FUN_414f8bc8、QStandardPaths::locateAll，使用字符串 "mime/mime.cache"，根据条件分支处理，包含循环遍历。
// 名称：FUN_415cfa9a
// 地址：0x415cfa9a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415cfa9a(int param_1)

{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int iVar4;
  QListData *this;
  QStandardPaths aQStack_38 [4];
  undefined1 auStack_34 [4];
  undefined4 local_30;
  int local_2c;
  int local_28;

  iVar1 = FUN_415cea30();
  if (iVar1 != 0) {
    this = (QListData *)(param_1 + 0xc);
    iVar1 = FUN_415cf95a(this);
    if (iVar1 != 0) {
      *(undefined1 *)(param_1 + 0x18) = 0;
    }
    FUN_414dabe4(&local_30,"mime/mime.cache");
    FUN_414f8bc8(auStack_34,local_30,local_2c);
    QStandardPaths::locateAll(aQStack_38,0xb,auStack_34,0);
    FUN_414d7bdc(auStack_34);
    iVar1 = FUN_415527a8(aQStack_38,param_1 + 0x10);
    if (iVar1 == 0) {
      FUN_414e7a20(&local_30,aQStack_38);
      while (iVar4 = FUN_414e78b8(&local_30), iVar1 = local_28, iVar4 != 0) {
        for (; local_2c != 0; local_2c = local_2c + -1) {
          iVar4 = FUN_415cfa3a(this,iVar1);
          if (iVar4 == 0) {
            pvVar2 = operator_new(0x14);
            FUN_415cf908(pvVar2,iVar1);
            if (*(char *)((int)pvVar2 + 0x10) == '\0') {
              FUN_415cf0aa(pvVar2);
              operator_delete(pvVar2);
            }
            else if (**(uint **)(param_1 + 0xc) < 2) {
              puVar3 = (undefined4 *)QListData::append(this);
              *puVar3 = pvVar2;
            }
            else {
              puVar3 = (undefined4 *)FUN_415d0dba(this,0x7fffffff,1);
              *puVar3 = pvVar2;
            }
          }
        }
        local_28 = local_28 + 4;
      }
      FUN_414dac86(&local_30);
      FUN_41552960(param_1 + 0x10,aQStack_38);
      *(undefined1 *)(param_1 + 0x18) = 0;
    }
    FUN_414dac86(aQStack_38);
  }
  return;
}
