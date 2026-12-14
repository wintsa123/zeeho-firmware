// 功能：无 buffer_head 模式截断页尾：页无私有 buffer 时直接清零块内超出新 EOF 的部分并 set_page_dirty，否则回退 block_truncate_page 处理
// 名称：nobh_truncate_page
// 地址：0xc04b1f28
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int nobh_truncate_page(int *param_1,undefined4 param_2,uint param_3,int param_4,code *param_5)

{
  code *pcVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  byte in_Q;
  code *pcStack_78;
  undefined4 uStack_74;
  uint uStack_70;
  int iStack_6c;
  int aiStack_68 [6];
  uint uStack_50;

  iVar11 = *param_1;
  uVar10 = param_3 & 0xfff;
  uVar7 = *(uint *)(iVar11 + 0x54);
  uVar9 = 1 << (uVar7 & 0xff);
  uStack_70 = uVar9 - 1 & uVar10;
  if (uStack_70 == 0) {
    return 0;
  }
  iVar5 = -uVar7;
  uVar8 = iVar5 + 0xc;
  uVar3 = param_3 >> 0xc | param_4 << 0x14;
  uVar7 = uVar3 << (iVar5 - 0x14U & 0xff) | uVar3 >> (0x20 - uVar8 & 0xff);
  uVar8 = uVar3 << (uVar8 & 0xff);
  iStack_6c = param_4;
  puVar2 = (uint *)pagecache_get_page(param_1,uVar3,7,param_1[0xd]);
  if (puVar2 == (uint *)0x0) {
    return -0xc;
  }
  uVar3 = uVar9;
  if ((int)(*puVar2 << 0x14) < 0) {
LAB_c04b20e8:
    unlock_page(puVar2);
    if ((int)(puVar2[5] << 0x1f) < 0) {
      puVar2 = (uint *)(puVar2[5] - 1);
    }
    puVar6 = puVar2 + 4;
    HintPreloadData(puVar6);
    do {
      ExclusiveAccess(puVar6);
      uVar7 = *puVar6;
      bVar12 = (bool)hasExclusiveAccess(puVar6);
    } while (!bVar12);
    *puVar6 = uVar7 - 1;
    uVar4 = 0;
    if (uVar7 - 1 == 0) {
      __put_page(puVar2);
      uVar4 = extraout_r1;
    }
    pcStack_78 = param_5;
    iVar11 = block_truncate_page(param_1,uVar4,param_3,iStack_6c);
    return iVar11;
  }
  for (; uVar3 <= uVar10; uVar3 = uVar3 + uVar9) {
    bVar12 = 0xfffffffe < uVar8;
    uVar8 = uVar8 + 1;
    uVar7 = uVar7 + bVar12;
  }
  uStack_74 = 0;
  pcStack_78 = (code *)aiStack_68;
  aiStack_68[0] = 0;
  uStack_50 = uVar9;
  iVar11 = (*param_5)(iVar11,param_5,uVar8,uVar7);
  if ((iVar11 == 0) && (aiStack_68[0] << 0x1a < 0)) {
    if ((int)(puVar2[5] << 0x1f) < 0) {
      puVar6 = (uint *)(puVar2[5] - 1);
    }
    else {
      puVar6 = puVar2;
    }
    if (-1 < (int)(*puVar6 << 0x1c)) {
      iVar5 = (**(code **)(param_1[0xb] + 4))((*puVar6 & 0xf) >> 3,puVar2);
      if (iVar5 != 0) {
        if ((int)(puVar2[5] << 0x1f) < 0) {
          puVar2 = (uint *)(puVar2[5] - 1);
        }
        puVar6 = puVar2 + 4;
        HintPreloadData(puVar6);
        do {
          ExclusiveAccess(puVar6);
          uVar7 = *puVar6;
          bVar12 = (bool)hasExclusiveAccess(puVar6);
        } while (!bVar12);
        *puVar6 = uVar7 - 1;
        if (uVar7 - 1 == 0) {
          __put_page(puVar2);
          return iVar5;
        }
        return iVar5;
      }
      uVar7 = puVar2[5];
      iVar5 = uVar7 << 0x1f;
      if (iVar5 < 0) {
        puVar6 = (uint *)(uVar7 - 1);
      }
      else {
        puVar6 = puVar2;
      }
      disableIRQinterrupts();
      uVar8 = *puVar6;
      *puVar6 = uVar8 | 1;
      if ((int)(uVar8 << 0x1f) < 0) {
        __lock_page(puVar2,(uint)(byte)((iVar5 < 0) << 4 | (iVar5 == 0) << 3 |
                                        ((uVar7 & 2) != 0) << 2 | in_Q) << 0x1b);
      }
      if ((int)(puVar2[5] << 0x1f) < 0) {
        puVar6 = (uint *)(puVar2[5] - 1);
      }
      else {
        puVar6 = puVar2;
      }
      if (-1 < (int)(*puVar6 << 0x1c)) {
        iVar11 = -5;
        goto LAB_c04b205e;
      }
      if ((int)(*puVar2 << 0x14) < 0) goto LAB_c04b20e8;
    }
    uVar7 = uVar10 + (uVar9 - uStack_70);
    iVar5 = *(int *)(((uint)&pcStack_78 & 0xffffe000) + 0xc);
    *(int *)(iVar5 + 0x468) = *(int *)(iVar5 + 0x468) + 1;
    if (0x1000 < uVar7) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc04b2176);
      (*pcVar1)();
    }
    if (uVar10 < uVar7) {
      __memzero(((int)puVar2 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000 + uVar10);
    }
    iVar5 = *(int *)(((uint)&pcStack_78 & 0xffffe000) + 0xc);
    *(int *)(iVar5 + 0x468) = *(int *)(iVar5 + 0x468) + -1;
    if (*(int *)(*(int *)(((uint)&pcStack_78 & 0xffffe000) + 0xc) + 0x468) < 0) {
      warn_slowpath_null("include/linux/uaccess.h",0x12);
    }
    flush_dcache_page(puVar2);
    set_page_dirty(puVar2);
  }
LAB_c04b205e:
  unlock_page(puVar2);
  if ((int)(puVar2[5] << 0x1f) < 0) {
    puVar2 = (uint *)(puVar2[5] - 1);
  }
  puVar6 = puVar2 + 4;
  HintPreloadData(puVar6);
  do {
    ExclusiveAccess(puVar6);
    uVar7 = *puVar6;
    bVar12 = (bool)hasExclusiveAccess(puVar6);
  } while (!bVar12);
  *puVar6 = uVar7 - 1;
  if (uVar7 - 1 == 0) {
    __put_page(puVar2);
    return iVar11;
  }
  return iVar11;
}
