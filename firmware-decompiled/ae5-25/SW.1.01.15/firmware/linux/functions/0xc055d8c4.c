// 功能：处理 KDGKBDIACR/KDSKBDIACR 等重音表 ioctl：校验表大小，分配临时缓冲，在 VC 的 diacr 表中查询或更新组合字符并校验权限，最后回写用户。
// 名称：vt_do_diacrit
// 地址：0xc055d8c4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * vt_do_diacrit(uint param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  uint extraout_r2;
  uint extraout_r2_00;
  uint extraout_r3;
  uint uVar9;
  uint extraout_r3_00;
  undefined1 *puVar10;
  undefined4 *puVar11;
  undefined1 *puVar12;
  undefined8 uVar13;
  undefined1 auStack_a0 [128];

  if (param_1 == 0x4bfa) {
    puVar6 = (undefined1 *)kmem_cache_alloc(_DAT_c08424c4,0x24000c0);
    uVar5 = DAT_c081e8e4;
    if (puVar6 != (undefined1 *)0x0) {
      disableIRQinterrupts();
      uVar8 = DAT_c081e8e4 * 0xc;
      mmiocpy(puVar6,&DAT_c081e8e8,uVar8);
      iVar2 = __put_user_4(param_2,*(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 8) + -1,uVar5
                          );
      if (iVar2 == 0) {
        uVar5 = param_2 + 4;
        uVar4 = *(uint *)((extraout_r3_00 & (uint)(auStack_a0 + 0x80)) + 8);
        if (!CARRY4(uVar5,uVar8) && uVar5 + uVar8 <= uVar4) {
          uVar4 = 0;
        }
        puVar12 = (undefined1 *)0x0;
        if (uVar4 == 0) {
          uVar8 = arm_copy_to_user(uVar5,puVar6,uVar8);
        }
        if (uVar8 == 0) goto LAB_c055d9ca;
      }
      puVar12 = (undefined1 *)0xfffffff2;
LAB_c055d9ca:
      kfree(puVar6);
      return puVar12;
    }
LAB_c055db9c:
    puVar6 = &DAT_fffffff4;
  }
  else {
    if (param_1 < 0x4bfb) {
      if (param_1 == 0x4b4a) {
        puVar6 = (undefined1 *)kmem_cache_alloc(_DAT_c08424bc,0x24000c0);
        uVar5 = DAT_c081e8e4;
        if (puVar6 != (undefined1 *)0x0) {
          disableIRQinterrupts();
          if (0 < (int)DAT_c081e8e4) {
            iVar2 = DAT_c081e8e4 * 3;
            puVar12 = puVar6;
            puVar11 = &DAT_c081e8e8;
            do {
              puVar10 = puVar12 + 3;
              uVar1 = conv_uni_to_8bit(*puVar11);
              uVar3 = puVar11[1];
              *puVar12 = uVar1;
              uVar1 = conv_uni_to_8bit(uVar3);
              uVar3 = puVar11[2];
              puVar12[1] = uVar1;
              uVar1 = conv_uni_to_8bit(uVar3);
              puVar12[2] = uVar1;
              puVar12 = puVar10;
              puVar11 = puVar11 + 3;
            } while (puVar10 != puVar6 + iVar2);
          }
          uVar13 = __put_user_4(param_2,*(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 8) + -1,
                                uVar5);
          uVar3 = (undefined4)((ulonglong)uVar13 >> 0x20);
          if ((int)uVar13 == 0) {
            uVar4 = param_2 + 4;
            uVar5 = uVar5 * 3;
            uVar9 = *(uint *)((extraout_r3 & (uint)(auStack_a0 + 0x80)) + 8);
            uVar7 = uVar4 + uVar5;
            uVar8 = uVar7;
            if (!CARRY4(uVar4,uVar5)) {
              uVar8 = (uVar7 - uVar9) - 1;
            }
            uVar13 = CONCAT44(uVar8,uVar5);
            if (!CARRY4(uVar4,uVar5) && uVar7 <= uVar9) {
              uVar9 = 0;
            }
            puVar12 = (undefined1 *)0x0;
            if (uVar9 == 0) {
              uVar13 = arm_copy_to_user(uVar4,puVar6);
            }
            uVar3 = (undefined4)((ulonglong)uVar13 >> 0x20);
            if ((int)uVar13 == 0) goto LAB_c055da92;
          }
          puVar12 = (undefined1 *)0xfffffff2;
LAB_c055da92:
          kfree(puVar6,uVar3);
          return puVar12;
        }
        goto LAB_c055db9c;
      }
      if (param_1 != 0x4b4b) {
        return (undefined1 *)0x0;
      }
      if (param_3 == 0) {
        return (undefined1 *)0xffffffff;
      }
      iVar2 = __get_user_4(param_2,*(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 8) + -1);
      if (iVar2 != 0) {
        return (undefined1 *)0xfffffff2;
      }
      if (extraout_r2 < 0x100) {
        puVar6 = (undefined1 *)0x0;
        if ((extraout_r2 != 0) &&
           (puVar6 = (undefined1 *)memdup_user(param_2 + 4,extraout_r2 * 3),
           (undefined1 *)0xfffff000 < puVar6)) {
          return puVar6;
        }
        disableIRQinterrupts();
        DAT_c081e8e4 = extraout_r2;
        if (extraout_r2 != 0) {
          puVar12 = puVar6;
          puVar11 = &DAT_c081e8e8;
          do {
            puVar10 = puVar12 + 3;
            uVar3 = conv_8bit_to_uni(*puVar12);
            *puVar11 = uVar3;
            uVar3 = conv_8bit_to_uni(puVar12[1]);
            puVar11[1] = uVar3;
            uVar3 = conv_8bit_to_uni(puVar12[2]);
            puVar11[2] = uVar3;
            puVar12 = puVar10;
            puVar11 = puVar11 + 3;
          } while (puVar10 != puVar6 + extraout_r2 * 3);
        }
        kfree(puVar6);
        return (undefined1 *)0x0;
      }
    }
    else {
      if (param_1 != 0x4bfb) {
        return (undefined1 *)0x0;
      }
      if (param_3 == 0) {
        return (undefined1 *)0xffffffff;
      }
      iVar2 = __get_user_4(param_2,*(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 8) + -1);
      if (iVar2 != 0) {
        return (undefined1 *)0xfffffff2;
      }
      if (extraout_r2_00 < 0x100) {
        puVar6 = (undefined1 *)0x0;
        if ((extraout_r2_00 != 0) &&
           (puVar6 = (undefined1 *)memdup_user(param_2 + 4,extraout_r2_00 * 0xc),
           (undefined1 *)0xfffff000 < puVar6)) {
          return puVar6;
        }
        disableIRQinterrupts();
        if (extraout_r2_00 != 0) {
          mmiocpy(&DAT_c081e8e8,puVar6,extraout_r2_00 * 0xc);
        }
        puVar12 = (undefined1 *)0x0;
        DAT_c081e8e4 = extraout_r2_00;
        goto LAB_c055d9ca;
      }
    }
    puVar6 = &DAT_ffffffea;
  }
  return puVar6;
}
