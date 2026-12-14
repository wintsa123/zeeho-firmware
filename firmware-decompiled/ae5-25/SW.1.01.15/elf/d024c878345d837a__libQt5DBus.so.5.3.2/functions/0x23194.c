// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::detach、FUN_00022ea8、FUN_00022ef4、FUN_000223b0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00023194
// 地址：0x23194
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00023194(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;

  puVar4 = (uint *)*param_1;
  if (1 < *puVar4) {
    uVar3 = puVar4[2];
    uVar1 = QListData::detach((int)param_1);
    iVar2 = *param_1;
    puVar4 = puVar4 + uVar3 + 3;
    iVar6 = *(int *)(iVar2 + 0xc);
    for (puVar5 = (uint *)(iVar2 + 0x10 + *(int *)(iVar2 + 8) * 4);
        (uint *)(iVar2 + 0x10 + iVar6 * 4) != puVar5; puVar5 = puVar5 + 1) {
      puVar4 = puVar4 + 1;
      *puVar5 = *puVar4;
      FUN_00022ea8();
    }
    iVar2 = FUN_00022ef4(uVar1);
    if (iVar2 == 0) {
      FUN_000223b0(uVar1);
      return;
    }
  }
  return;
}
