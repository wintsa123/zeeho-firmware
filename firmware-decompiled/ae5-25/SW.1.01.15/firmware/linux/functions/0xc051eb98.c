// 功能：按队列限制拆分 bio：根据最大扇区数、chunk_sectors、discard 和写零限制调用 bio_split，构造前缀 bio 并链到原 bio 前，调整原 bio 扇区与长度，递归处理剩余部分并重算段数。
// 名称：blk_queue_split
// 地址：0xc051eb98
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void blk_queue_split(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  bool bVar14;
  bool bVar15;
  uint uStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  uint uStack_60;
  uint uStack_5c;
  int iStack_58;
  int iStack_34;
  uint uStack_30;
  int iStack_2c;

  iVar10 = *param_2;
  uVar5 = *(uint *)(iVar10 + 0xc) >> 0x1d;
  if ((int)*(uint *)(iVar10 + 0xc) < 0) {
    if (uVar5 != 4) goto LAB_c051ec14;
    uVar5 = *(uint *)(param_1 + 0x32c);
    if ((uVar5 == 0) || (*(uint *)(iVar10 + 0x20) >> 9 <= uVar5)) {
      *(undefined4 *)(iVar10 + 0x30) = 1;
      *(ushort *)(iVar10 + 0x10) = *(ushort *)(iVar10 + 0x10) | 2;
      return;
    }
    iVar1 = bio_split(iVar10,uVar5,0x2400000,param_3);
    uVar5 = 1;
  }
  else if (uVar5 < 2) {
LAB_c051ec14:
    uVar2 = *(undefined4 *)(param_1 + 0x400);
    iVar1 = *(int *)(param_1 + 0x304);
    uStack_5c = *(uint *)(iVar10 + 0x34);
    if (iVar1 == 0) {
      uStack_70 = *(uint *)(param_1 + 0x308);
    }
    else {
      uStack_70 = iVar1 - (*(uint *)(iVar10 + 0x18) & iVar1 - 1U);
      if (*(uint *)(param_1 + 0x308) <= uStack_70) {
        uStack_70 = *(uint *)(param_1 + 0x308);
      }
    }
    if ((param_1 != 0) && (*(int *)(param_1 + 0x314) != 0)) {
      uStack_70 = uStack_70 & ~(*(int *)(param_1 + 0x314) - 1U >> 9);
    }
    uVar9 = *(uint *)(iVar10 + 0x20);
    iStack_68 = *(int *)(iVar10 + 0x24);
    iStack_64 = *(int *)(iVar10 + 0x28);
    if (uVar9 == 0) {
      uVar5 = 0;
      goto LAB_c051eee2;
    }
    iVar12 = *(int *)(iVar10 + 0x58);
    iVar1 = iVar12 + iStack_68 * 0xc;
    uVar5 = 0;
    uVar11 = 0;
    uStack_60 = 0;
    uVar8 = *(int *)(iVar1 + 4) - iStack_64;
    piVar3 = (int *)0x0;
    iStack_6c = *(int *)(iVar12 + iStack_68 * 0xc);
    if (uVar9 <= uVar8) {
      uVar8 = uVar9;
    }
    iVar1 = *(int *)(iVar1 + 8) + iStack_64;
    iStack_58 = 0x100;
LAB_c051ee32:
    uVar13 = uVar8 >> 9;
    if (uStack_70 < uVar13 + uVar11) goto LAB_c051ed00;
LAB_c051ed74:
    uVar6 = (uint)*(ushort *)(param_1 + 0x338);
LAB_c051ed78:
    if (uVar6 != uVar5) {
      uVar11 = uVar11 + uVar13;
      uStack_30 = uVar8;
      iStack_2c = iVar1;
      iStack_34 = iStack_6c;
      if (uStack_5c < uVar8 && uVar5 == 0) {
        uStack_5c = uVar8;
      }
      uVar5 = uVar5 + 1;
      uStack_60 = uVar8;
LAB_c051eda8:
      uVar8 = uStack_30;
      if ((*(uint *)(iVar10 + 0xc) >> 0x1d) - 2 < 3) {
        uVar9 = uVar9 - uStack_30;
LAB_c051edf6:
        if (uVar9 == 0) {
          *(uint *)(iVar10 + 0x34) = uStack_5c;
          if (uStack_60 <= *(uint *)(iVar10 + 0x38)) goto LAB_c051ef30;
          *(uint *)(iVar10 + 0x38) = uStack_60;
          iVar10 = *param_2;
          goto LAB_c051eee2;
        }
        iVar12 = *(int *)(iVar10 + 0x58);
      }
      else {
        if (uVar9 < uStack_30) {
          if (DAT_c08347b5 == '\0') {
            DAT_c08347b5 = '\x01';
            warn_slowpath_fmt("include/linux/bvec.h",0x49,
                              "Attempted to advance past end of bvec iter\n");
          }
LAB_c051edc4:
          do {
            uVar13 = uVar8;
            if (uVar9 <= uVar8) {
              uVar13 = uVar9;
            }
            iVar1 = *(int *)(iStack_68 * 0xc + iVar12 + 4);
            uVar6 = iVar1 - iStack_64;
            if (uVar6 <= uVar13) {
              uVar13 = uVar6;
            }
            iStack_64 = iStack_64 + uVar13;
            uVar8 = uVar8 - uVar13;
            uVar9 = uVar9 - uVar13;
            if (iVar1 == iStack_64) {
              iStack_68 = iStack_68 + 1;
              iStack_64 = 0;
            }
          } while (uVar8 != 0);
          goto LAB_c051edf6;
        }
        if (uStack_30 != 0) goto LAB_c051edc4;
      }
      piVar3 = &iStack_34;
      iVar1 = iVar12 + iStack_68 * 0xc;
      iStack_6c = *(int *)(iVar12 + iStack_68 * 0xc);
      uVar8 = *(int *)(iVar1 + 4) - iStack_64;
      iVar1 = *(int *)(iVar1 + 8) + iStack_64;
      if (uVar9 <= uVar8) {
        uVar8 = uVar9;
      }
      iStack_58 = iStack_58 + -1;
      if (iStack_58 == 0) goto LAB_c051ecbe;
      if (piVar3 == (int *)0x0) goto LAB_c051ee32;
      if ((*(uint *)(param_1 + 0x2f8) != 0) &&
         ((iVar1 != 0 || ((iStack_2c + uStack_30 & *(uint *)(param_1 + 0x2f8)) != 0))))
      goto LAB_c051ecbe;
      uVar13 = uVar8 >> 9;
      if (uStack_70 < uVar13 + uVar11) {
LAB_c051ed00:
        uVar6 = (uint)*(ushort *)(param_1 + 0x338);
        bVar15 = uVar11 <= uStack_70;
        bVar14 = uStack_70 == uVar11;
        if (bVar15 && !bVar14) {
          bVar15 = uVar5 <= uVar6;
          bVar14 = uVar6 == uVar5;
        }
        if (bVar15 && !bVar14) {
          uVar5 = uVar5 + 1;
          uVar11 = uStack_70;
        }
        if (uVar11 != 0) goto LAB_c051ecbe;
        if (piVar3 == (int *)0x0) goto LAB_c051ed78;
      }
      if ((*(char *)(param_1 + 0x33e) == '\0') ||
         (uVar6 = uStack_60 + uVar8, *(uint *)(param_1 + 0x30c) < uVar6)) goto LAB_c051ed74;
      uVar7 = piVar3[2] + (*piVar3 - _DAT_c08424f8 >> 5) * 0x1000;
      iVar4 = piVar3[1] + uVar7;
      if ((iVar4 != iVar1 + (iStack_6c - _DAT_c08424f8 >> 5) * 0x1000) ||
         ((uVar7 | *(uint *)(param_1 + 0x2f4)) != (iVar4 + (uVar8 - 1) | *(uint *)(param_1 + 0x2f4))
         )) goto LAB_c051ed74;
      uVar11 = uVar11 + uVar13;
      iStack_2c = iVar1;
      iStack_34 = iStack_6c;
      uStack_30 = uVar8;
      uStack_60 = uVar6;
      if (uStack_5c < uVar6 && uVar5 == 1) {
        uStack_5c = uVar6;
      }
      else {
      }
      goto LAB_c051eda8;
    }
LAB_c051ecbe:
    iVar1 = bio_split(iVar10,uVar11,0x2400000,uVar2);
    if (iVar1 != 0) {
      iVar10 = iVar1;
    }
    *(uint *)(iVar10 + 0x34) = uStack_5c;
    if (*(uint *)(iVar10 + 0x38) < uStack_60) {
      *(uint *)(iVar10 + 0x38) = uStack_60;
    }
  }
  else {
    uVar9 = *(uint *)(param_1 + 0x324);
    uVar5 = *(uint *)(param_1 + 0x330) >> 9;
    if (0x7ffffe < uVar9) {
      uVar9 = 0x7fffff;
    }
    if (uVar5 == 0) {
      uVar5 = 1;
    }
    __aeabi_uidivmod(uVar9,uVar5);
    uVar9 = uVar9 - extraout_r1;
    if ((uVar9 == 0) || (*(uint *)(iVar10 + 0x20) >> 9 <= uVar9)) {
      uVar5 = 1;
      goto LAB_c051eee2;
    }
    __aeabi_uidivmod(*(uint *)(param_1 + 0x334) >> 9,uVar5);
    iVar1 = (uVar9 - extraout_r1_00) + *(uint *)(iVar10 + 0x18);
    if (*(int *)(iVar10 + 0x1c) + (uint)CARRY4(uVar9 - extraout_r1_00,*(uint *)(iVar10 + 0x18)) ==
        (uint)(uVar9 < extraout_r1_00)) {
      __aeabi_uidivmod(iVar1,uVar5);
      uVar5 = extraout_r1_01;
    }
    else {
      __do_div64(iVar1);
      uVar5 = extraout_r1_02;
    }
    if (uVar5 < uVar9) {
      uVar9 = uVar9 - uVar5;
    }
    uVar5 = 1;
    iVar1 = bio_split(iVar10,uVar9,0x2400000,param_3);
  }
  if (iVar1 != 0) {
    *(uint *)(iVar1 + 0x30) = uVar5;
    *(ushort *)(iVar1 + 0x10) = *(ushort *)(iVar1 + 0x10) | 2;
    *(uint *)(iVar1 + 0xc) = *(uint *)(iVar1 + 0xc) | 0x4000;
    bio_chain(iVar1,*param_2);
    generic_make_request(*param_2);
    *param_2 = iVar1;
    return;
  }
LAB_c051ef30:
  iVar10 = *param_2;
LAB_c051eee2:
  *(uint *)(iVar10 + 0x30) = uVar5;
  *(ushort *)(iVar10 + 0x10) = *(ushort *)(iVar10 + 0x10) | 2;
  return;
}
