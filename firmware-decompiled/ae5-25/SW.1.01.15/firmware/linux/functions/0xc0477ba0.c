// 功能：功能未能确认；可见对 compaction_suitable、__reset_isolation_suitable 的调用。
// 名称：compact_zone
// 地址：0xc0477ba0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0477db4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int compact_zone(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  bool bVar12;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  int iStack_34;
  undefined1 auStack_29 [5];

  uVar6 = *(uint *)(param_1 + 0x24);
  iVar10 = *(int *)(param_1 + 0x2c);
  if (DAT_c08008ec == 0) {
    uVar9 = (*(uint *)(param_2 + 0x30) & 0x1f) >> 3;
  }
  else {
    uVar9 = 0;
  }
  iVar7 = *(int *)(param_2 + 0x24);
  iVar2 = compaction_suitable(param_1,*(undefined4 *)(param_2 + 0x2c),
                              *(undefined4 *)(param_2 + 0x34),*(undefined4 *)(param_2 + 0x38));
  if (iVar2 == 1 || iVar2 == 8) {
    return iVar2;
  }
  if (((*(int *)(param_2 + 0x2c) < *(int *)(param_1 + 0x298)) || (*(int *)(param_1 + 0x294) != 6))
     || (*(uint *)(param_1 + 0x290) >> 6 == 0)) {
    cVar1 = *(char *)(param_2 + 0x2b);
  }
  else {
    __reset_isolation_suitable(param_1);
    cVar1 = *(char *)(param_2 + 0x2b);
  }
  if (cVar1 == '\0') {
    uVar5 = uVar6 + iVar10;
    uVar4 = *(uint *)(param_1 + ((iVar7 != 0) + 0xa2) * 4);
    *(uint *)(param_2 + 0x1c) = uVar4;
    uVar3 = *(uint *)(param_1 + 0x284);
    if (uVar3 < uVar6 || uVar5 <= uVar3) {
      uVar3 = uVar5 - 1 & 0xfffffc00;
      *(uint *)(param_2 + 0x18) = uVar3;
      *(uint *)(param_1 + 0x284) = uVar3;
      uVar4 = *(uint *)(param_2 + 0x1c);
    }
    else {
      *(uint *)(param_2 + 0x18) = uVar3;
    }
    if (uVar4 < uVar6 || uVar5 <= uVar4) {
      *(uint *)(param_2 + 0x1c) = uVar6;
      *(uint *)(param_1 + 0x288) = uVar6;
      *(uint *)(param_1 + 0x28c) = uVar6;
      uVar4 = *(uint *)(param_2 + 0x1c);
    }
    if (uVar4 == uVar6) {
      *(undefined1 *)(param_2 + 0x2b) = 1;
    }
  }
  else {
    *(uint *)(param_2 + 0x1c) = uVar6;
    *(uint *)(param_2 + 0x18) = (uVar6 + iVar10) - 1 & 0xfffffc00;
  }
  *(undefined4 *)(param_2 + 0x20) = 0;
  migrate_prep_local();
  iStack_34 = uVar9 << 3;
LAB_c0477c7e:
  do {
    if ((*(char *)(param_2 + 0x40) != '\0') ||
       ((iVar10 = ((int *)((uint)&puStack_40 & 0xffffe000))[3], **(int **)(iVar10 + 4) << 0x1f < 0
        && (*(int *)(iVar10 + 0x360) << 0x17 < 0)))) {
LAB_c0477d16:
      iVar10 = 7;
LAB_c0477cd4:
      if (*(int *)(param_2 + 0x10) != 0) {
        uVar6 = release_freepages(param_2);
        *(undefined4 *)(param_2 + 0x10) = 0;
        if (*(uint *)(param_1 + 0x284) < (uVar6 & 0xfffffc00)) {
          *(uint *)(param_1 + 0x284) = uVar6 & 0xfffffc00;
        }
      }
      return iVar10;
    }
    uVar3 = *(uint *)(param_2 + 0x18);
    uVar6 = *(uint *)(param_2 + 0x1c);
    if (uVar3 >> 10 <= uVar6 >> 10) {
      iVar10 = *(int *)(param_1 + 0x24);
      *(int *)(param_1 + 0x288) = iVar10;
      *(int *)(param_1 + 0x28c) = iVar10;
      *(uint *)(param_1 + 0x284) = (*(int *)(param_1 + 0x2c) + iVar10) - 1U & 0xfffffc00;
      if (*(char *)(param_2 + 0x2a) != '\0') {
        *(undefined1 *)(param_1 + 0x29c) = 1;
      }
      if (*(char *)(param_2 + 0x2b) == '\0') {
        iVar10 = 6;
      }
      else {
        iVar10 = 5;
      }
      goto LAB_c0477cd4;
    }
    if (*(int *)(param_2 + 0x2c) != -1) {
      puStack_40 = *(undefined1 **)(param_2 + 0x34);
      iVar10 = zone_watermark_ok(param_1,*(int *)(param_2 + 0x2c),
                                 *(undefined4 *)(param_1 + ((uint)puStack_40 & 3) * 4),
                                 *(undefined4 *)(param_2 + 0x38));
      if ((iVar10 != 0) && (uVar6 = *(uint *)(param_2 + 0x2c), uVar6 < 0xb)) {
        iVar10 = uVar6 * 0x34 + 0x40;
        piVar8 = (int *)(iStack_34 + iVar10 + param_1);
        iVar10 = iVar10 + param_1;
        do {
          bVar12 = piVar8 != (int *)*piVar8;
          uVar3 = uVar6 + 1;
          piVar8 = piVar8 + 0xd;
          if ((bVar12) || ((uVar9 == 1 && (iVar10 + 0x20 != *(int *)(iVar10 + 0x20))))) {
LAB_c0477d8c:
            iVar10 = 8;
            goto LAB_c0477cd4;
          }
          puStack_40 = auStack_29;
          iVar2 = find_suitable_fallback(iVar10,uVar6,uVar9);
          if (iVar2 != -1) goto LAB_c0477d8c;
          iVar10 = iVar10 + 0x34;
          uVar6 = uVar3;
        } while (uVar3 != 0xb);
      }
      uVar3 = *(uint *)(param_2 + 0x18);
      uVar6 = *(uint *)(param_2 + 0x1c);
    }
    uVar11 = 8;
    if (*(int *)(param_2 + 0x24) != 2) {
      uVar11 = 0xc;
    }
    uVar4 = uVar6 + 0x400 & 0xfffffc00;
    uVar5 = uVar6 & 0xfffffc00;
    if ((uVar6 & 0xfffffc00) < *(uint *)(param_1 + 0x24)) {
      uVar5 = *(uint *)(param_1 + 0x24);
    }
    if (uVar4 <= uVar3) {
      while( true ) {
        uVar3 = uVar4;
        if (((uVar6 & 0x7fff) == 0) && (*(int *)((uint)&puStack_40 & 0xffffe000) << 0x1e < 0)) {
          if (*(int *)(param_2 + 0x24) == 0) {
            *(undefined1 *)(param_2 + 0x40) = 1;
            goto LAB_c0477e9e;
          }
          _cond_resched();
        }
        if (*(char *)(param_1 + 0x29d) == '\0') {
          iVar10 = __pageblock_pfn_to_page(uVar5,uVar3,param_1);
        }
        else {
          iVar10 = _DAT_c08424f8 + uVar5 * 0x20;
        }
        if (((iVar10 != 0) &&
            ((*(char *)(param_2 + 0x28) != '\0' ||
             (iVar2 = get_pfnblock_flags_mask(iVar10,iVar10 - _DAT_c08424f8 >> 5,3,1), iVar2 == 0)))
            ) && ((*(int *)(param_2 + 0x24) != 0 ||
                  (iVar10 = get_pfnblock_flags_mask(iVar10,iVar10 - _DAT_c08424f8 >> 5,2,7),
                  iVar10 == 1 || iVar10 == 4)))) break;
        uVar6 = uVar3;
        if (*(uint *)(param_2 + 0x18) < uVar3 + 0x400) goto LAB_c0477e9e;
        uVar4 = uVar3 + 0x400;
        uVar5 = uVar3;
      }
      uVar6 = isolate_migratepages_block(param_2,uVar6,uVar3,uVar11);
      if ((uVar6 == 0) || (*(char *)(param_2 + 0x40) != '\0')) {
        iVar10 = 7;
        putback_movable_pages(param_2 + 8);
        *(undefined4 *)(param_2 + 0x14) = 0;
        goto LAB_c0477cd4;
      }
    }
LAB_c0477e9e:
    *(uint *)(param_2 + 0x1c) = uVar6;
    if (*(int *)(param_2 + 0x14) != 0) {
      puStack_40 = *(undefined1 **)(param_2 + 0x24);
      uStack_3c = 0;
      iVar10 = migrate_pages(param_2 + 8,0xc04772a5,0xc0476ddd,param_2);
      *(undefined4 *)(param_2 + 0x14) = 0;
      if (iVar10 != 0) {
        putback_movable_pages(param_2 + 8);
        if ((iVar10 == -0xc) && (*(uint *)(param_2 + 0x1c) >> 10 < *(uint *)(param_2 + 0x18) >> 10))
        goto LAB_c0477d16;
        if ((*(char *)(param_2 + 0x2a) != '\0') && (*(int *)(param_2 + 0x24) == 0)) {
          *(undefined4 *)(param_2 + 0x20) = 0;
          iVar10 = 1 << (*(uint *)(param_2 + 0x2c) & 0xff);
          *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) + -1 + iVar10 & -iVar10;
          goto LAB_c0477c7e;
        }
      }
    }
    if (((0 < (int)*(uint *)(param_2 + 0x2c)) && (*(uint *)(param_2 + 0x20) != 0)) &&
       (*(uint *)(param_2 + 0x20) <
        (-1 << (*(uint *)(param_2 + 0x2c) & 0xff) & *(uint *)(param_2 + 0x1c)))) {
      lru_add_drain_cpu(0);
      drain_local_pages(param_1);
      *(undefined4 *)(param_2 + 0x20) = 0;
    }
  } while( true );
}
