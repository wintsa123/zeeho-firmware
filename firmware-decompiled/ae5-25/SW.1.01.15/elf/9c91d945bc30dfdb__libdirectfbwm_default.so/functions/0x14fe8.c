// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 dfb_layer_at、printf、dfb_layer_wait_vsync、dfb_gfx_copy_regions、fusion_skirmish_prevail，使用字符串 "%s %d 0x%x, region = %d %d %d %d "，并访问全局量 LAB_00015410，根据条件分支处理。
// 名称：FUN_00014fe8
// 地址：0x14fe8
// 组件：libdirectfbwm_default.so
// 反编译器：Ghidra 12.2

void FUN_00014fe8(int param_1,int param_2,uint *param_3,uint param_4,uint param_5)

{
  char cVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  undefined1 *puVar12;
  byte bVar13;
  uint *puVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  uint auStack_a0 [4];
  undefined1 auStack_90 [4];
  int local_8c;
  char *local_88;
  char *local_84;
  char *local_80;
  char *local_7c;
  int local_78;
  uint local_74;
  int local_70;
  int local_6c;
  uint *local_68;
  uint local_64;
  int local_60;
  int local_5c;
  undefined **local_58;
  undefined1 *local_54;
  undefined1 *local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  int local_30;
  int iStack_2c;

  local_50 = (undefined1 *)auStack_a0;
  local_60 = param_4 * 0x10;
  local_68 = param_3;
  local_64 = param_4;
  iVar2 = dfb_layer_at(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0xac));
  iVar6 = dfb_config;
  local_54 = auStack_90 + param_4 * -0x10;
  iVar18 = *(int *)(param_2 + 0x354);
  local_5c = *(int *)(param_2 + 0x350);
  local_74 = param_5 & 0x40000;
  local_58 = &__DT_PLTGOT;
  if ((param_5 & 0x40000) != 0) {
    if (*(int *)(dfb_config + 0x6dc) == 3) {
      uVar8 = *(uint *)(dfb_config + 0x4c);
      iVar7 = *(int *)(dfb_config + 0x48);
      auStack_a0[param_4 * -4 + 3] = (*(int *)(dfb_config + 0x54) - uVar8) + 1;
      iVar6 = *(int *)(iVar6 + 0x50);
      auStack_a0[param_4 * -4 + 1] = uVar8;
      auStack_a0[param_4 * -4 + 2] = (iVar6 - iVar7) + 1;
      auStack_a0[param_4 * -4] = iVar7;
      printf("%s %d 0x%x, region = %d %d %d %d\n","repaint_stack",0x5ec,param_5,
             auStack_a0[param_4 * -4],auStack_a0[param_4 * -4 + 1],auStack_a0[param_4 * -4 + 2],
             auStack_a0[param_4 * -4 + 3]);
    }
    dfb_layer_wait_vsync(iVar2);
    if (*(int *)(dfb_config + 0x44) == 2) {
      uVar9 = *(undefined4 *)(local_5c + 0x130);
      auStack_a0[param_4 * -4] = dfb_config + 0x48;
      auStack_a0[param_4 * -4 + 3] = 0;
      auStack_a0[param_4 * -4 + 1] = 1;
      auStack_a0[param_4 * -4 + 2] = 0;
      dfb_gfx_copy_regions(uVar9);
    }
  }
  bVar13 = *(byte *)(param_2 + 500) ^ 1;
  if (iVar18 == 0) {
    bVar13 = bVar13 | 1;
  }
  if (bVar13 != 0) {
    return;
  }
  local_78 = param_2 + 0x370;
  fusion_skirmish_prevail(local_78);
  *(int *)(iVar2 + 0x84) = iVar18;
  *(uint *)(iVar2 + 0x4c) = *(uint *)(iVar2 + 0x4c) | 0x100;
  if ((int)local_64 < 1) {
    iVar6 = *(int *)(local_5c + 0xe0);
    *(undefined4 *)(iVar2 + 0x84) = 0;
    if (iVar6 == 2) goto LAB_00015410;
    if (iVar6 != 8) goto LAB_00015264;
  }
  else {
    local_70 = iVar2 + 0x20;
    puVar3 = (uint *)(local_60 + (int)local_68);
    local_84 = "dfb_region_from_rotated";
    local_7c = "invalid rotation %d";
    local_80 = "../../include/directfb_util.h";
    local_88 = "dfb_region_from_rotated";
    local_40 = 0;
    puVar14 = local_68;
    do {
      iVar7 = *(int *)(param_1 + 0x1c);
      iVar10 = *(int *)(param_1 + 0x14);
      iVar6 = *(int *)(param_1 + 0x18);
      if (iVar7 == 0xb4) {
        uVar17 = (iVar10 - puVar14[2]) - 1;
        uVar19 = (iVar6 - puVar14[3]) - 1;
        uVar11 = (iVar10 - *puVar14) - 1;
        uVar8 = (iVar6 - puVar14[1]) - 1;
      }
      else if (iVar7 < 0xb5) {
        if (iVar7 == 0) {
LAB_000151b8:
          uVar17 = *puVar14;
          uVar19 = puVar14[1];
          uVar11 = puVar14[2];
          uVar8 = puVar14[3];
        }
        else {
          if (iVar7 != 0x5a) goto LAB_000151fa;
          uVar17 = puVar14[1];
          uVar11 = puVar14[3];
          uVar19 = (iVar10 - puVar14[2]) - 1;
          uVar8 = (iVar10 - *puVar14) - 1;
        }
      }
      else if (iVar7 == 0x10e) {
        uVar19 = *puVar14;
        uVar8 = puVar14[2];
        uVar17 = (iVar6 - puVar14[3]) - 1;
        uVar11 = (iVar6 - puVar14[1]) - 1;
      }
      else {
LAB_000151fa:
        if (**(int **)local_58[0x52] << 0x1c < 0) goto LAB_000151b8;
        auStack_a0[param_4 * -4] = iVar7;
        direct_messages_bug(local_84,local_80,0x2c4,local_7c);
        uVar17 = *puVar14;
        uVar19 = puVar14[1];
        uVar11 = puVar14[2];
        uVar8 = puVar14[3];
      }
      iVar6 = local_70;
      if ((((-1 < (int)uVar11) && (-1 < (int)uVar8)) &&
          (uVar5 = *(int *)(iVar18 + 0xd0) - 1, (int)uVar17 <= (int)uVar5)) &&
         (uVar4 = *(int *)(iVar18 + 0xd4) - 1, (int)uVar19 <= (int)uVar4)) {
        local_3c = uVar17 & ~((int)uVar17 >> 0x1f);
        local_48 = uVar19 & ~((int)uVar19 >> 0x1f);
        local_44 = uVar5;
        if ((int)uVar11 <= (int)uVar5) {
          local_44 = uVar11;
        }
        local_4c = uVar4;
        if ((int)uVar8 <= (int)uVar4) {
          local_4c = uVar8;
        }
        if (((*(uint *)(iVar2 + 0x5c) != local_3c) || (*(uint *)(iVar2 + 0x60) != local_48)) ||
           ((*(uint *)(iVar2 + 100) != local_44 || (*(uint *)(iVar2 + 0x68) != local_4c)))) {
          *(uint *)(iVar2 + 0x5c) = local_3c;
          *(uint *)(iVar2 + 0x4c) = *(uint *)(iVar2 + 0x4c) | 4;
          *(uint *)(iVar2 + 0x60) = local_48;
          *(uint *)(iVar2 + 100) = local_44;
          *(uint *)(iVar2 + 0x68) = local_4c;
        }
        iVar7 = *(int *)(param_2 + 0x208);
        auStack_a0[param_4 * -4 + 3] = puVar14[3];
        local_6c = local_40 + 1;
        auStack_a0[param_4 * -4 + 2] = puVar14[2];
        auStack_a0[param_4 * -4 + 1] = puVar14[1];
        auStack_a0[param_4 * -4] = *puVar14;
        FUN_000138c8(param_1,param_2,iVar6,iVar7 + -1);
        cVar1 = *(char *)(param_2 + 0x344);
        iVar6 = local_40 * 0x10;
        *(uint *)(local_54 + iVar6) = local_3c;
        *(uint *)(local_54 + iVar6 + 4) = local_48;
        *(uint *)(local_54 + iVar6 + 8) = local_44;
        *(uint *)(local_54 + iVar6 + 0xc) = local_4c;
        if (cVar1 != '\0') {
          iVar6 = *(int *)(param_1 + 0x14);
          iVar7 = *(int *)(param_1 + 0x18);
          iVar10 = *(int *)(param_1 + 0x1c);
          if (iVar10 == 0xb4) {
            local_40 = (iVar7 - *(int *)(param_2 + 0x340)) - 1;
            uVar8 = (iVar6 - *(int *)(param_2 + 0x33c)) - 1;
            iVar10 = (iVar6 - *(int *)(param_2 + 0x334)) + -1;
            local_8c = (iVar7 - *(int *)(param_2 + 0x338)) + -1;
          }
          else if (iVar10 < 0xb5) {
            if (iVar10 == 0) {
LAB_000153f4:
              uVar8 = *(uint *)(param_2 + 0x334);
              local_40 = *(uint *)(param_2 + 0x338);
              iVar10 = *(int *)(param_2 + 0x33c);
              local_8c = *(int *)(param_2 + 0x340);
            }
            else {
              if (iVar10 != 0x5a) goto LAB_000153d2;
              uVar8 = *(uint *)(param_2 + 0x338);
              iVar10 = *(int *)(param_2 + 0x340);
              local_40 = (iVar6 - *(int *)(param_2 + 0x33c)) - 1;
              local_8c = (iVar6 - *(int *)(param_2 + 0x334)) + -1;
            }
          }
          else {
            if (iVar10 != 0x10e) {
LAB_000153d2:
              if (-1 < **(int **)local_58[0x52] << 0x1c) {
                auStack_a0[param_4 * -4] = iVar10;
                direct_messages_bug(local_88,"../../include/directfb_util.h",0x2c4,
                                    "invalid rotation %d");
              }
              goto LAB_000153f4;
            }
            local_40 = *(uint *)(param_2 + 0x334);
            uVar8 = (iVar7 - *(int *)(param_2 + 0x340)) - 1;
            iVar10 = (iVar7 - *(int *)(param_2 + 0x338)) + -1;
            local_8c = *(int *)(param_2 + 0x33c);
          }
          if ((((int)uVar8 <= (int)local_44) && ((int)local_40 <= (int)local_4c)) &&
             (((int)local_3c <= iVar10 && ((int)local_48 <= local_8c)))) {
            uVar9 = *(undefined4 *)(param_2 + 0x32c);
            local_38 = local_3c;
            if ((int)local_3c < (int)uVar8) {
              local_38 = uVar8;
            }
            local_34 = local_48;
            if ((int)local_48 < (int)local_40) {
              local_34 = local_40;
            }
            if ((int)local_44 < iVar10) {
              iVar10 = local_44 - local_38;
            }
            else {
              iVar10 = iVar10 - local_38;
            }
            local_30 = iVar10 + 1;
            if (local_8c < (int)local_4c) {
              iStack_2c = local_8c - local_34;
            }
            else {
              iStack_2c = local_4c - local_34;
            }
            iStack_2c = iStack_2c + 1;
            iVar6 = local_38 - uVar8;
            auStack_a0[param_4 * -4] = local_34 - local_40;
            auStack_a0[param_4 * -4 + 1] = 1;
            dfb_gfx_copy_to(iVar18,uVar9,&local_38,iVar6);
            FUN_000131c8(param_1,local_70,param_2 + 0x334);
          }
        }
        local_40 = local_6c;
      }
      iVar6 = local_5c;
      puVar14 = puVar14 + 4;
    } while (puVar3 != puVar14);
    *(undefined4 *)(iVar2 + 0x84) = 0;
    iVar18 = *(int *)(local_5c + 0xe0);
    *(uint *)(iVar2 + 0x4c) = *(uint *)(iVar2 + 0x4c) | 0x100;
    if (iVar18 == 2) {
LAB_00015410:
      dfb_layer_region_flip_update(local_5c,0,param_5 | 5);
      iVar6 = *(int *)local_58[0x53];
      if (*(char *)(iVar6 + 0x675) == '\0') {
        if (local_74 == 0) {
          uVar9 = *(undefined4 *)(local_5c + 0x130);
          auStack_a0[param_4 * -4 + 2] = 0;
          auStack_a0[param_4 * -4 + 3] = 0;
          auStack_a0[param_4 * -4 + 1] = local_64;
          auStack_a0[param_4 * -4] = (uint)local_68;
          dfb_gfx_copy_regions(uVar9,0,uVar9,1);
        }
        else {
          uVar11 = local_68[1];
          uVar8 = local_68[2];
          uVar17 = local_68[3];
          *(uint *)(iVar6 + 0x48) = *local_68;
          *(uint *)(iVar6 + 0x4c) = uVar11;
          *(uint *)(iVar6 + 0x50) = uVar8;
          *(uint *)(iVar6 + 0x54) = uVar17;
        }
      }
      goto LAB_00015264;
    }
    if (iVar18 != 8) {
      puVar12 = local_54 + local_60;
      puVar16 = local_54;
      do {
        puVar15 = puVar16 + 0x10;
        dfb_layer_region_flip_update(iVar6,puVar16,param_5);
        puVar16 = puVar15;
      } while (puVar15 != puVar12);
      goto LAB_00015264;
    }
    puVar12 = local_54 + local_60;
    puVar16 = local_54;
    do {
      puVar15 = puVar16 + 0x10;
      dfb_updates_add(param_2 + 0xa8,puVar16);
      puVar16 = puVar15;
    } while (puVar12 != puVar15);
  }
  if (*(int *)(param_2 + 0x154) == 0) {
    FUN_00011b6c(param_2);
  }
LAB_00015264:
  fusion_skirmish_dismiss(local_78);
  return;
}
