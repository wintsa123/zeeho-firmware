// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 DAT_415e2620、LAB_415c6026，根据条件分支处理，包含循环遍历。
// 名称：FUN_415c6000
// 地址：0x415c6000
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415c6000(int param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  uint uVar7;
  bool bVar8;

  iVar4 = 0;
  uVar2 = param_2 & 0xffffff;
  piVar5 = &DAT_415e2620;
  do {
    if ((int)uVar2 < *piVar5) goto LAB_415c6026;
    iVar4 = iVar4 + 1;
    uVar2 = uVar2 - *piVar5;
    piVar5 = piVar5 + 1;
  } while (iVar4 != 4);
  iVar4 = -1;
LAB_415c6026:
  iVar4 = *(int *)(param_1 + iVar4 * 4);
  puVar6 = (uint *)(param_1 + 0x10);
  do {
    uVar3 = *(uint *)(param_1 + 0x10);
    DataMemoryBarrier(0x1f);
    *(uint *)(iVar4 + uVar2 * 4) = uVar3 & 0xffffff;
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(puVar6);
      uVar7 = *puVar6 ^ uVar3;
      bVar8 = uVar7 == 0;
      if (bVar8) {
        bVar1 = (bool)hasExclusiveAccess(puVar6);
        uVar7 = 1;
        if (bVar1) {
          uVar7 = 0;
          *puVar6 = uVar3 + 0x1000000 & 0x7f000000 | param_2 & 0xffffff;
        }
      }
    } while (bVar8 && uVar7 == 1);
  } while (uVar7 != 0);
  return;
}
