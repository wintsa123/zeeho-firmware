// 功能：功能未能确认；可见对 _cond_resched、__pageblock_pfn_to_page 的调用。
// 名称：compaction_alloc
// 地址：0xc04772a4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * compaction_alloc(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 auStack_30 [3];
  uint uStack_24;

  if (param_2 == (undefined4 *)*param_2) {
    if (*(char *)(param_2 + 0x10) == '\0') {
      iVar2 = param_2[0xf];
      uStack_24 = param_2[6];
      uVar6 = uStack_24 & 0xfffffc00;
      uVar9 = param_2[7] + 0x400 & 0xfffffc00;
      uVar8 = *(int *)(iVar2 + 0x2c) + *(int *)(iVar2 + 0x24);
      if (uVar6 + 0x400 <= uVar8) {
        uVar8 = uVar6 + 0x400;
      }
      if (uVar9 <= uVar6) {
        do {
          uVar7 = uVar6;
          if (((uVar7 & 0x7fff) == 0) && (*(int *)((uint)auStack_30 & 0xffffe000) << 0x1e < 0)) {
            if (param_2[9] == 0) {
              *(undefined1 *)(param_2 + 0x10) = 1;
              break;
            }
            _cond_resched();
          }
          if (*(char *)(iVar2 + 0x29d) == '\0') {
            iVar5 = __pageblock_pfn_to_page(uVar7,uVar8,iVar2);
          }
          else {
            iVar5 = _DAT_c08424f8 + uVar7 * 0x20;
          }
          if ((iVar5 != 0) &&
             (((*(char *)((int)param_2 + 0x29) != '\0' ||
               (((*(int *)(iVar5 + 0xc) != -0x80 || (*(uint *)(iVar5 + 0x1c) < 10)) &&
                (iVar1 = get_pfnblock_flags_mask(iVar5,iVar5 - _DAT_c08424f8 >> 5,2,7),
                iVar1 == 1 || iVar1 == 4)))) &&
              ((*(char *)(param_2 + 10) != '\0' ||
               (iVar5 = get_pfnblock_flags_mask(iVar5,iVar5 - _DAT_c08424f8 >> 5,3,1), iVar5 == 0)))
              ))) {
            auStack_30[0] = 0;
            isolate_freepages_block(param_2,&uStack_24,uVar8,param_2);
            if (((uint)param_2[5] <= (uint)param_2[4]) || (*(char *)(param_2 + 0x10) != '\0')) {
              if (uVar8 <= uStack_24) {
                uStack_24 = uVar7 - 0x400;
              }
              break;
            }
            if (uStack_24 < uVar8) break;
          }
          uStack_24 = uVar7 - 0x400;
          if (uStack_24 < uVar9) break;
          uVar6 = uStack_24;
          uVar8 = uVar7;
        } while( true );
      }
      map_pages(param_2);
      param_2[6] = uStack_24;
    }
    if (param_2 == (undefined4 *)*param_2) {
      return (int *)0x0;
    }
  }
  piVar4 = (int *)*param_2;
  iVar2 = *piVar4;
  piVar3 = (int *)piVar4[1];
  *(int **)(iVar2 + 4) = piVar3;
  *piVar3 = iVar2;
  *piVar4 = 0x100;
  piVar4[1] = 0x200;
  param_2[4] = param_2[4] + -1;
  return piVar4 + -5;
}
