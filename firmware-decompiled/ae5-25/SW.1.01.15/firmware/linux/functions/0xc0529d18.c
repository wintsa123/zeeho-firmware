// 功能：输出 blkg 的读写统计：遍历 rwstat 各字段输出 "%s %s %llu\n"，并累加计算 Total 后输出 "%s Total %llu\n"。
// 名称：__blkg_prfill_rwstat
// 地址：0xc0529d18
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 __blkg_prfill_rwstat(undefined4 param_1,undefined4 *param_2,int param_3)

{
  uint uVar1;
  uint *puVar2;
  undefined *puVar3;
  int iVar4;
  uint *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;

  iVar4 = *(int *)(*(int *)*param_2 + 0x1d4);
  if ((iVar4 == 0) ||
     ((iVar8 = *(int *)(iVar4 + 0x2c), iVar8 == 0 && (iVar8 = *(int *)(iVar4 + 8), iVar8 == 0)))) {
    return 0;
  }
  puVar9 = (uint *)(param_3 + 0x20);
  puVar3 = &DAT_c076147c;
  puVar5 = puVar9;
  puVar6 = &DAT_c06e3e50;
  while( true ) {
    ExclusiveAccess(puVar5);
    uVar1 = *puVar5;
    puVar2 = puVar5 + 1;
    puVar5 = puVar5 + 2;
    seq_printf(param_1,"%s %s %llu\n",iVar8,puVar3,uVar1,*puVar2);
    if (puVar6 == (undefined4 *)&UNK_c06e3e5c) break;
    puVar3 = (undefined *)*puVar6;
    puVar6 = puVar6 + 1;
  }
  ExclusiveAccess(puVar9);
  puVar5 = (uint *)(param_3 + 0x28);
  ExclusiveAccess(puVar5);
  iVar7 = *puVar5 + *puVar9;
  iVar4 = *(int *)(param_3 + 0x2c) + *(int *)(param_3 + 0x24) + (uint)CARRY4(*puVar5,*puVar9);
  seq_printf(param_1,"%s Total %llu\n",iVar8,puVar5,iVar7,iVar4);
  return CONCAT44(iVar4,iVar7);
}
