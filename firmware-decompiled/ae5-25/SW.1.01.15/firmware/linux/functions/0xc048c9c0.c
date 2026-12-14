// 功能：迁移 huge 页的 radix tree 映射：校验 mapcount/refcount 与页锁，在 address_space 树中替换槽位为新页并同步 index/mapping 字段
// 名称：migrate_huge_page_move_mapping
// 地址：0xc048c9c0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 migrate_huge_page_move_mapping(int param_1,uint param_2,uint *param_3)

{
  code *pcVar1;
  bool bVar2;
  bool bVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  uint *puVar8;
  uint uVar9;

  disableIRQinterrupts();
  if ((int)(*param_3 << 0x10) < 0) {
    uVar5 = __page_file_index(param_3,param_2);
  }
  else {
    uVar5 = param_3[2];
  }
  puVar4 = (uint *)radix_tree_lookup_slot(param_1 + 4,uVar5);
  uVar5 = (uint)((*param_3 & 0x1800) != 0);
  if ((int)(param_3[5] << 0x1f) < 0) {
    puVar8 = (uint *)(param_3[5] - 1);
  }
  else {
    puVar8 = param_3;
  }
  uVar9 = uVar5 + 2;
  if ((uVar9 == puVar8[4]) && (param_3 == (uint *)*puVar4)) {
    puVar8 = param_3 + 4;
    HintPreloadData(puVar8);
    do {
      ExclusiveAccess(puVar8);
      uVar6 = *puVar8;
      bVar3 = false;
      if (uVar6 == uVar9) {
        bVar2 = (bool)hasExclusiveAccess(puVar8);
        bVar3 = true;
        if (bVar2) {
          bVar3 = false;
          *puVar8 = 0;
        }
      }
    } while (bVar3);
    if (uVar9 == uVar6) {
      *(uint *)(param_2 + 8) = param_3[2];
      *(uint *)(param_2 + 4) = param_3[1];
      if (*(int *)(param_2 + 0x14) << 0x1f < 0) {
        uVar9 = *(int *)(param_2 + 0x14) - 1;
      }
      else {
        uVar9 = param_2;
      }
      piVar7 = (int *)(uVar9 + 0x10);
      HintPreloadData(piVar7);
      do {
        ExclusiveAccess(piVar7);
        bVar3 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar3);
      *piVar7 = *piVar7 + 1;
      if ((param_2 & 3) == 1) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc048ca86);
        (*pcVar1)();
      }
      *puVar4 = param_2;
      param_3[4] = uVar5 + 1;
      enableIRQinterrupts();
      return 0;
    }
  }
  enableIRQinterrupts();
  return 0xfffffff5;
}
