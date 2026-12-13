// 功能：启动 isolate_page_range。
// 名称：start_isolate_page_range
// 地址：0xc048d4c4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 start_isolate_page_range(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  byte in_Q;
  uint in_cpsr;
  undefined4 *puVar11;

  if (((param_1 & 0x3ff) != 0) || ((param_2 & 0x3ff) != 0)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc048d652);
    (*pcVar1)();
  }
  if (param_1 < param_2) {
    puVar11 = &DAT_c0833eb8;
    uVar8 = param_1;
    do {
      iVar5 = uVar8 * 0x20;
      iVar9 = _DAT_c08424f8 + iVar5;
      if (iVar9 != 0) {
        uVar6 = *(uint *)(_DAT_c08424f8 + iVar5);
        iVar3 = (int)uVar6 >> 0x1f;
        puVar10 = puVar11 + iVar3 * -0xb8;
        disableIRQinterrupts();
        iVar5 = has_unmovable_pages(puVar10,iVar9,0,param_4,puVar11,param_2,
                                    (uint)(byte)((-1 < (int)uVar6) << 3 |
                                                 ((uVar6 >> 0x1e & 1) != 0) << 2 |
                                                 SCARRY4(_DAT_c08424f8,iVar5) << 1 | in_Q) << 0x1b);
        if (iVar5 != 0) {
          if (param_1 < uVar8) {
            do {
              uVar6 = param_1 + 0x400;
              unset_migratetype_isolate(_DAT_c08424f8 + param_1 * 0x20,param_3);
              param_1 = uVar6;
            } while (uVar6 < uVar8);
          }
          return 0xfffffff0;
        }
        iVar4 = get_pfnblock_flags_mask(iVar9,iVar9 - _DAT_c08424f8 >> 5,2,7);
        set_pageblock_migratetype(iVar9,5);
        puVar10[0xe] = puVar10[0xe] + 1;
        iVar5 = move_freepages_block(puVar10,iVar9,5);
        iVar5 = -iVar5;
        piVar7 = puVar11 + iVar3 * -0xb8 + 0xa8;
        HintPreloadData(piVar7);
        do {
          ExclusiveAccess(piVar7);
          bVar2 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar2);
        *piVar7 = *piVar7 + iVar5;
        HintPreloadData(0xc0842418);
        do {
          ExclusiveAccess(0xc0842418);
          iVar9 = _DAT_c0842418 + iVar5;
          bVar2 = (bool)hasExclusiveAccess(0xc0842418);
        } while (!bVar2);
        _DAT_c0842418 = iVar9;
        iVar9 = _DAT_c0842454;
        if (iVar4 == 4) {
          piVar7 = puVar11 + iVar3 * -0xb8 + 0xb7;
          HintPreloadData(piVar7);
          do {
            ExclusiveAccess(piVar7);
            bVar2 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar2);
          *piVar7 = *piVar7 + iVar5;
          HintPreloadData(0xc0842454);
          do {
            ExclusiveAccess(0xc0842454);
            bVar2 = (bool)hasExclusiveAccess(0xc0842454);
            iVar9 = _DAT_c0842454 + iVar5;
          } while (!bVar2);
        }
        _DAT_c0842454 = iVar9;
        uVar6 = in_cpsr >> 0x1b;
        in_cpsr = in_cpsr & 0xffffff00;
        in_Q = (uVar6 & 1) != 0;
        drain_all_pages(puVar10);
      }
      uVar8 = uVar8 + 0x400;
    } while (uVar8 < param_2);
  }
  return 0;
}
