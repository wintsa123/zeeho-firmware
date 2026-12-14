// 功能：直接回收入口：设置 scan_control、等待 kswapd 进度、按优先级循环调用 shrink_node 直到满足水位或达到重试上限。
// 名称：try_to_free_pages
// 地址：0xc046fa74
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint try_to_free_pages(int *param_1,uint param_2,uint param_3,int param_4)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint unaff_r8;
  int iVar9;
  bool bVar10;
  undefined1 auStack_78 [4];
  int iStack_74;
  int *piStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_64 [20];
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  int iStack_44;
  int iStack_3c;
  uint uStack_38;
  byte bStack_34;
  int iStack_30;
  uint uStack_2c;

  mmioset(&uStack_4c,0,0x24);
  uStack_50 = 0x20;
  iVar6 = *(int *)(((uint)auStack_78 & 0xffffe000) + 0xc);
  bVar10 = *(int *)(*(int *)(((uint)auStack_78 & 0xffffe000) + 0xc) + 0xc) << 0xc < 0;
  if (bVar10) {
    unaff_r8 = param_3 & 0xffffff3f;
  }
  if (!bVar10) {
    unaff_r8 = param_3;
  }
  uStack_38 = 0x400 >> (param_3 & 0xf) & 1;
  bStack_34 = _DAT_c0842384 == 0 | 6U | bStack_34 & 0xf8;
  iStack_3c = 0xc;
  uStack_4c = unaff_r8;
  uStack_48 = param_2;
  iStack_44 = param_4;
  if ((-1 < *(int *)(iVar6 + 0xc) << 10) &&
     ((-1 < **(int **)(iVar6 + 4) << 0x1f || (-1 < *(int *)(iVar6 + 0x360) << 0x17)))) {
    uVar8 = 0x400 >> (unaff_r8 & 0xf) & 1;
    if ((param_4 == 0) && ((uint)param_1[1] <= uVar8)) {
      piVar2 = param_1;
    }
    else {
      piVar2 = (int *)__next_zones_zonelist(param_1,uVar8,param_4);
    }
    iVar6 = *piVar2;
    if (iVar6 != 0) {
      iVar9 = *(int *)(iVar6 + 0x18);
      if (iVar6 - iVar9 < 1) {
        iVar7 = *(int *)(iVar9 + 0x60c);
      }
      else {
        do {
          piVar4 = piVar2 + 2;
          if ((param_4 != 0) || (uVar8 < (uint)piVar2[3])) {
            piVar4 = (int *)__next_zones_zonelist(piVar4,uVar8,param_4);
          }
          iVar6 = *piVar4;
          if (iVar6 == 0) goto LAB_c046fd5e;
          iVar9 = *(int *)(iVar6 + 0x18);
          piVar2 = piVar4;
        } while (0 < iVar6 - iVar9);
        iVar7 = *(int *)(iVar9 + 0x60c);
      }
      if (((iVar7 < 0x10) && (iVar7 = allow_direct_reclaim_part_0(iVar9), iVar7 == 0)) &&
         (iVar9 != 0)) {
        if ((unaff_r8 & 0x80) == 0) {
          if ((*(int *)(iVar9 + 0x60c) < 0x10) &&
             (iVar6 = allow_direct_reclaim_part_0(iVar9), iVar6 == 0)) {
            iVar6 = 100;
            init_wait_entry(auStack_64,0);
            while (iVar7 = prepare_to_wait_event(iVar9 + 0x5f8,auStack_64,1),
                  *(int *)(iVar9 + 0x60c) < 0x10) {
              bVar1 = allow_direct_reclaim_part_0(iVar9);
              if (((bVar1 & iVar6 == 0) != 0) || (bVar1 != 0 || iVar6 == 0)) break;
              if (iVar7 != 0) goto LAB_c046fb70;
              iVar6 = schedule_timeout(iVar6);
            }
            finish_wait(iVar9 + 0x5f8,auStack_64);
          }
        }
        else if ((*(int *)(iVar9 + 0x60c) < 0x10) &&
                (iVar7 = allow_direct_reclaim_part_0(iVar9), iVar7 == 0)) {
          init_wait_entry(auStack_64,0);
          while ((iVar7 = prepare_to_wait_event(*(int *)(iVar6 + 0x18) + 0x5f8,auStack_64,0x82),
                 *(int *)(iVar9 + 0x60c) < 0x10 &&
                 (iVar5 = allow_direct_reclaim_part_0(iVar9), iVar5 == 0))) {
            if (iVar7 != 0) goto LAB_c046fb70;
            schedule();
          }
          finish_wait(*(int *)(iVar6 + 0x18) + 0x5f8,auStack_64);
        }
LAB_c046fb70:
        iVar6 = *(int *)(((uint)auStack_78 & 0xffffe000) + 0xc);
        if ((**(int **)(iVar6 + 4) << 0x1f < 0) && (*(int *)(iVar6 + 0x360) << 0x17 < 0)) {
          return 1;
        }
        goto LAB_c046fb8a;
      }
    }
LAB_c046fd5e:
    iVar6 = *(int *)(((uint)auStack_78 & 0xffffe000) + 0xc);
  }
LAB_c046fb8a:
  uVar8 = 0;
  piStack_70 = (int *)&DAT_c0842384;
  uStack_6c = 0x24200c0;
  do {
    iStack_74 = iStack_3c;
    if (*(int *)(iVar6 + 0x448) != 0) {
      __delayacct_freepages_start();
    }
    do {
      uVar3 = uStack_4c;
      iStack_30 = 0;
      if (_DAT_c08448e4 != 0) {
        uStack_38 = 0x400 >> (uStack_4c & 0xf | 2) & 1;
        uStack_4c = uStack_4c | 2;
      }
      if ((iStack_44 == 0) && ((uint)param_1[1] <= uStack_38)) {
        piVar2 = param_1;
      }
      else {
        piVar2 = (int *)__next_zones_zonelist(param_1);
      }
      iVar6 = 0;
      iVar9 = *piVar2;
      while (iVar9 != 0) {
        while( true ) {
          if (((int)uStack_48 < 4) ||
             ((iVar7 = compaction_suitable(iVar9,uStack_48,0,uStack_38), iVar7 != 8 &&
              ((iVar7 == 1 ||
               (iVar7 = zone_watermark_ok_safe
                                  (iVar9,0,(2 << (uStack_48 & 0xff)) + *(int *)(iVar9 + 8),uStack_38
                                  ), iVar7 == 0)))))) {
            iVar9 = *(int *)(iVar9 + 0x18);
            if (iVar6 != iVar9) {
              shrink_node(iVar9,&uStack_50);
              iVar6 = iVar9;
            }
          }
          else {
            bStack_34 = bStack_34 | 0x20;
          }
          if ((iStack_44 == 0) && ((uint)piVar2[3] <= uStack_38)) break;
          piVar2 = (int *)__next_zones_zonelist();
          iVar9 = *piVar2;
          if (iVar9 == 0) goto LAB_c046fc7a;
        }
        iVar9 = piVar2[2];
        piVar2 = piVar2 + 2;
      }
LAB_c046fc7a:
      uVar8 = uVar8 + iStack_30;
      uStack_4c = uVar3;
      if ((uStack_50 <= uStack_2c) || ((int)((uint)bStack_34 << 0x1a) < 0)) break;
      if (iStack_3c < 10) {
        bStack_34 = bStack_34 | 1;
      }
      if (uStack_50 + (uStack_50 >> 1) < uVar8) {
        uVar3 = uVar8;
        if (*piStack_70 != 0) {
          uVar3 = 0;
        }
        wakeup_flusher_threads(uVar3,1);
        bStack_34 = bStack_34 | 1;
      }
      iStack_3c = iStack_3c + -1;
    } while (-1 < iStack_3c);
    if (*(int *)(*(int *)(((uint)auStack_78 & 0xffffe000) + 0xc) + 0x448) != 0) {
      __delayacct_freepages_end();
    }
    if (uStack_2c != 0) {
      return uStack_2c;
    }
    if ((int)((uint)bStack_34 << 0x1a) < 0) {
      return 1;
    }
    if ((int)((uint)bStack_34 << 0x1c) < 0) {
      return 0;
    }
    bStack_34 = bStack_34 | 8;
    iStack_3c = iStack_74;
    iVar6 = *(int *)(((uint)auStack_78 & 0xffffe000) + 0xc);
  } while( true );
}
