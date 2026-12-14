// 功能：zsmalloc 槽释放通知回调：调用 zram_free_page 释放对应页并递增释放通知计数。
// 名称：zram_slot_free_notify
// 地址：0xc0593a08
// 组件：Linux
// 反编译器：Ghidra 12.2

void zram_slot_free_notify(int param_1)

{
  uint uVar1;
  bool bVar2;
  uint *puVar3;
  int iVar4;

  iVar4 = *(int *)(*(int *)(param_1 + 0x48) + 0x210);
  zram_free_page(iVar4);
  puVar3 = (uint *)(iVar4 + 0x50);
  HintPreloadData(puVar3);
  do {
    ExclusiveAccess(puVar3);
    uVar1 = *puVar3;
    bVar2 = (bool)hasExclusiveAccess(puVar3);
  } while (!bVar2);
  *puVar3 = uVar1 + 1;
  *(uint *)(iVar4 + 0x54) = *(int *)(iVar4 + 0x54) + (uint)(0xfffffffe < uVar1);
  return;
}
