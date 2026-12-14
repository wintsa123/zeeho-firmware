// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415ca3f8、FUN_415ca486、FUN_414e7a20、FUN_414e78b8、QtPrivate::QStringList_contains，根据条件分支处理，包含循环遍历。
// 名称：FUN_415cb96e
// 地址：0x415cb96e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415cb96e(undefined4 param_1,QtPrivate *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  int local_24;
  int local_20;

  FUN_415ca3f8();
  piVar2 = (int *)FUN_415ca486();
  (**(code **)(*piVar2 + 0x14))(auStack_2c,piVar2,param_1);
  FUN_414e7a20(auStack_28,auStack_2c);
  while (iVar3 = FUN_414e78b8(auStack_28), iVar1 = local_20, iVar3 != 0) {
    for (; local_24 != 0; local_24 = local_24 + -1) {
      iVar3 = QtPrivate::QStringList_contains(param_2,iVar1,1);
      if (iVar3 == 0) {
        FUN_414dc9cc(param_2,iVar1);
      }
    }
    local_20 = local_20 + 4;
  }
  FUN_414dac86(auStack_28);
  FUN_414e7a20(auStack_28,auStack_2c);
  while (iVar3 = FUN_414e78b8(auStack_28), iVar1 = local_20, iVar3 != 0) {
    for (; local_24 != 0; local_24 = local_24 + -1) {
      FUN_415cb96e(iVar1,param_2);
    }
    local_20 = local_20 + 4;
  }
  FUN_414dac86(auStack_28);
  FUN_414dac86(auStack_2c);
  return;
}
