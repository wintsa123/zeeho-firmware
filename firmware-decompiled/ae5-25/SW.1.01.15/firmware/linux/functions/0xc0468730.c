// 功能：功能未能确认；可见对 mmioset、start_isolate_page_range 的调用。
// 名称：alloc_contig_range
// 地址：0xc0468730
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int alloc_contig_range(uint param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_88;
  undefined4 uStack_84;
  uint uStack_80;
  uint uStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  undefined1 auStack_6c [8];
  undefined4 *****pppppuStack_64;
  undefined4 *****pppppuStack_60;
  int iStack_58;
  undefined4 uStack_48;
  undefined1 uStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_30;

  uStack_78 = param_3;
  mmioset(auStack_6c,0,0x44);
  uStack_48 = 2;
  uStack_44 = 1;
  uStack_40 = 0xffffffff;
  uStack_80 = param_2 + 0x3ff & 0xfffffc00;
  uStack_7c = param_1 & 0xfffffc00;
  puStack_30 = &DAT_c0833eb8 + (*(int *)(_DAT_c08424f8 + param_1 * 0x20) >> 0x1f) * -0xb8;
  pppppuStack_64 = &pppppuStack_64;
  pppppuStack_60 = &pppppuStack_64;
  iVar3 = start_isolate_page_range(uStack_7c,uStack_80,param_3,0);
  if (iVar3 != 0) {
    return iVar3;
  }
  migrate_prep();
  piStack_74 = &DAT_c0803a80;
  iVar3 = 0;
  iVar7 = 0;
  uVar4 = param_1;
  do {
    piVar2 = piStack_74;
    iVar7 = iVar7 + 1;
    if ((param_2 <= uVar4) && (&pppppuStack_64 == (undefined4 ******)pppppuStack_64)) {
      if (iVar3 < 0) {
LAB_c046890a:
        putback_movable_pages(&pppppuStack_64);
        if (iVar3 != -0x10) goto LAB_c04688ea;
      }
LAB_c046886e:
      lru_add_drain_all();
      drain_all_pages(puStack_30);
      uVar4 = param_1;
      if (*(int *)(_DAT_c08424f8 + (param_1 - *piVar2) * 0x20 + 0xc) == -0x80) goto LAB_c04688b2;
      uVar5 = 1;
      goto LAB_c0468898;
    }
    iVar6 = *(int *)(((uint)&uStack_88 & 0xffffe000) + 0xc);
    if ((**(int **)(iVar6 + 4) << 0x1f < 0) && (*(int *)(iVar6 + 0x360) << 0x17 < 0)) break;
    if (&pppppuStack_64 == (undefined4 ******)pppppuStack_64) {
      iVar7 = 0;
      iStack_58 = 0;
      uVar4 = isolate_migratepages_range(auStack_6c,uVar4,param_2);
      if (uVar4 == 0) break;
    }
    else if (iVar7 == 5) {
      if (iVar3 < 0) goto LAB_c046890a;
      putback_movable_pages(&pppppuStack_64);
      goto LAB_c046886e;
    }
    iVar3 = reclaim_clean_pages_from_list(puStack_30,&pppppuStack_64);
    uStack_84 = 6;
    iStack_58 = iStack_58 - iVar3;
    uStack_88 = uStack_48;
    iVar3 = migrate_pages(&pppppuStack_64,0xc048d78d,0);
  } while( true );
  iVar3 = -4;
  putback_movable_pages(&pppppuStack_64);
  goto LAB_c04688ea;
  while (uVar5 != 0xb) {
LAB_c0468898:
    uVar1 = uVar5 & 0xff;
    uVar5 = uVar5 + 1;
    uVar4 = uVar4 & -1 << uVar1;
    iVar3 = _DAT_c08424f8 + (uVar4 - *piVar2) * 0x20;
    if (*(int *)(iVar3 + 0xc) == -0x80) {
      if (param_1 == uVar4) goto LAB_c04688b2;
      if ((1 << (*(uint *)(iVar3 + 0x1c) & 0xff)) + uVar4 <= param_1) {
        uVar4 = param_1;
      }
      iVar3 = test_pages_isolated(uVar4,param_2,0);
      goto joined_r0xc0468948;
    }
  }
  uVar4 = param_1;
LAB_c04688b2:
  iVar3 = test_pages_isolated(uVar4,param_2,0);
joined_r0xc0468948:
  if (iVar3 == 0) {
    iVar3 = 0;
    uVar5 = isolate_freepages_range(auStack_6c,uVar4,param_2);
    if (uVar5 != 0) {
      if (uVar4 != param_1) {
        free_contig_range(uVar4,param_1 - uVar4);
      }
      if (param_2 != uVar5) {
        free_contig_range(param_2,uVar5 - param_2);
      }
      goto LAB_c04688ea;
    }
  }
  else {
    iVar3 = ___ratelimit(&DAT_c08187f8,"alloc_contig_range");
    if (iVar3 != 0) {
      iVar3 = -0x10;
      printk(&DAT_c075292c,"alloc_contig_range",uVar4,param_2);
      goto LAB_c04688ea;
    }
  }
  iVar3 = -0x10;
LAB_c04688ea:
  undo_isolate_page_range(uStack_7c,uStack_80,uStack_78);
  return iVar3;
}
