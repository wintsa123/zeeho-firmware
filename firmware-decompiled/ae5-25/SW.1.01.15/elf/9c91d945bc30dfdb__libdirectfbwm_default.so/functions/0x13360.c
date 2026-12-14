// 功能：内部函数：作为内部辅助例程执行数据处理；调用 direct_messages_once、direct_messages_bug、dfb_gfxcard_stretchblit、dfb_gfxcard_blit，使用字符串 "draw_window"，并访问全局量 DAT_0002815f，根据条件分支处理。
// 名称：FUN_00013360
// 地址：0x13360
// 组件：libdirectfbwm_default.so
// 反编译器：Ghidra 12.2

void FUN_00013360(int param_1,int param_2,int *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  if ((*(uint *)(param_1 + 0xb4) & 0x20) != 0) {
    if (((*direct_config & 0x20) == 0) && (DAT_0002815f != '\0')) {
      direct_messages_once
                ("draw_window","default.c",0x3ae,
                 "Colorized windows are not supported by the default window manager");
      DAT_0002815f = '\0';
    }
    return;
  }
  iVar10 = *(int *)(param_1 + 0x17c);
  iVar11 = *(int *)(param_1 + 0x160);
  iVar4 = *(int *)(iVar10 + 0x1c);
  iVar13 = *(int *)(iVar10 + 0x14);
  iVar2 = *(int *)(iVar10 + 0x18);
  if (iVar4 == 0xb4) {
    local_6c = (iVar13 - param_3[2]) + -1;
    local_68 = (iVar2 - param_3[3]) + -1;
    local_60 = (iVar2 - param_3[1]) + -1;
    local_64 = (iVar13 - *param_3) + -1;
  }
  else if (iVar4 < 0xb5) {
    if (iVar4 == 0) {
LAB_00013680:
      local_6c = *param_3;
      local_68 = param_3[1];
      local_64 = param_3[2];
      local_60 = param_3[3];
    }
    else {
      if (iVar4 != 0x5a) goto LAB_00013656;
      local_6c = param_3[1];
      local_60 = (iVar13 - *param_3) + -1;
      local_64 = param_3[3];
      local_68 = (iVar13 - param_3[2]) + -1;
    }
  }
  else {
    if (iVar4 != 0x10e) {
LAB_00013656:
      if (-1 < (int)(*direct_config << 0x1c)) {
        direct_messages_bug("dfb_region_from_rotated","../../include/directfb_util.h",0x2c4,
                            "invalid rotation %d",iVar4);
        iVar4 = *(int *)(iVar10 + 0x1c);
      }
      goto LAB_00013680;
    }
    local_68 = *param_3;
    local_6c = (iVar2 - param_3[3]) + -1;
    local_60 = param_3[2];
    local_64 = (iVar2 - param_3[1]) + -1;
  }
  uVar1 = *(uint *)(param_1 + 0xd0);
  uVar6 = 0;
  if (param_4 != 0) {
    uVar6 = (uVar1 & 3) >> 1;
  }
  uVar3 = *(uint *)(param_1 + 200);
  if (uVar3 != 0xff) {
    uVar6 = uVar6 | 2;
    if (uVar3 != *(byte *)(param_2 + 0x4c)) {
      *(char *)(param_2 + 0x4c) = (char)uVar3;
      *(uint *)(param_2 + 0x2c) = *(uint *)(param_2 + 0x2c) | 8;
    }
  }
  if ((int)(uVar1 << 0x1f) < 0) {
    uVar6 = uVar6 | 8;
    if (*(int *)(param_1 + 0xdc) != *(int *)(param_2 + 0x5c)) {
      *(int *)(param_2 + 0x5c) = *(int *)(param_1 + 0xdc);
      *(uint *)(param_2 + 0x2c) = *(uint *)(param_2 + 0x2c) | 0x40;
    }
  }
  iVar2 = *(int *)(iVar11 + 0xe0);
  if (iVar2 << 0x19 < 0) {
    uVar6 = uVar6 | 0x100;
  }
  if ((uVar6 & 3) != 0) {
    if (*(int *)(*(int *)(param_2 + 100) + 0xd8) << 0xf < 0) {
      if (*(int *)(param_2 + 0x54) != 2) {
        *(undefined4 *)(param_2 + 0x54) = 2;
        *(uint *)(param_2 + 0x2c) = *(uint *)(param_2 + 0x2c) | 0x10;
      }
      if (iVar2 << 0x13 < 0) {
        if ((int)(uVar6 << 0x1e) < 0) {
          uVar6 = uVar6 | 0x200;
        }
      }
      else {
        uVar6 = uVar6 | 0x20;
      }
    }
    else if (iVar2 << 0x13 < 0) {
      if ((int)(uVar6 << 0x1e) < 0) {
        uVar6 = uVar6 | 0x200;
      }
      if (*(int *)(param_2 + 0x54) != 2) {
        *(undefined4 *)(param_2 + 0x54) = 2;
        *(uint *)(param_2 + 0x2c) = *(uint *)(param_2 + 0x2c) | 0x10;
      }
    }
    else if (*(int *)(param_2 + 0x54) != 5) {
      *(undefined4 *)(param_2 + 0x54) = 5;
      *(uint *)(param_2 + 0x2c) = *(uint *)(param_2 + 0x2c) | 0x10;
    }
  }
  iVar2 = (iVar4 + *(int *)(param_1 + 0x148)) % 0x168;
  if (iVar2 == 0xb4) {
    uVar6 = uVar6 | 0x1000;
  }
  else if (iVar2 < 0xb5) {
    if (iVar2 != 0) {
      if (iVar2 != 0x5a) goto LAB_000135a4;
      uVar6 = uVar6 | 0x2000;
    }
  }
  else if (iVar2 == 0x10e) {
    uVar6 = uVar6 | 0x4000;
  }
  else {
LAB_000135a4:
    if (-1 < (int)(*direct_config << 0x1c)) {
      direct_messages_bug("draw_window","default.c",0x41a,"invalid rotation %d",iVar2);
      uVar1 = *(uint *)(param_1 + 0xd0);
    }
  }
  *(int *)(param_2 + 0x68) = iVar11;
  uVar3 = *(uint *)(param_2 + 0x2c);
  if (*(uint *)(param_2 + 0x38) != uVar6) {
    *(uint *)(param_2 + 0x38) = uVar6;
    uVar3 = uVar3 | 2;
  }
  *(uint *)(param_2 + 0x2c) = uVar3 | 0x200;
  if ((int)(uVar1 << 0xf) < 0) {
    local_48 = 0;
    uStack_44 = 0;
    iVar2 = *(int *)(iVar10 + 0x14);
    local_40 = *(undefined4 *)(iVar11 + 0xd0);
    uStack_3c = *(undefined4 *)(iVar11 + 0xd4);
    iVar4 = *(int *)(iVar10 + 0x18);
    iVar5 = *(int *)(param_1 + 0x148);
    iVar7 = *(int *)(param_2 + 0x3c);
    iVar9 = *(int *)(param_2 + 0x40);
    iVar12 = *(int *)(param_2 + 0x44);
    iVar11 = *(int *)(param_2 + 0x48);
    iVar13 = *(int *)(param_1 + 0xb8);
    iVar8 = *(int *)(param_1 + 0xbc);
    if (iVar5 == 0xb4) {
LAB_00013776:
      iVar5 = *(int *)(param_1 + 0xc0);
      local_34 = *(int *)(param_1 + 0xc4);
    }
    else {
      if (iVar5 < 0xb5) {
        if (iVar5 == 0) goto LAB_00013776;
        if (iVar5 != 0x5a) goto LAB_00013768;
      }
      else if (iVar5 != 0x10e) {
LAB_00013768:
        if (-1 < (int)(*direct_config << 0x1c)) {
          direct_messages_bug("transform_window_to_stack","default.c",0x13e,"invalid rotation %d",
                              iVar5);
        }
        goto LAB_00013776;
      }
      local_34 = *(int *)(param_1 + 0xc0);
      iVar5 = *(int *)(param_1 + 0xc4);
    }
    iVar10 = *(int *)(iVar10 + 0x1c);
    local_2c = local_34;
    if (iVar10 == 0xb4) {
      local_38 = (iVar2 - iVar13) - iVar5;
      local_34 = (iVar4 - iVar8) - local_34;
      local_30 = iVar5;
    }
    else {
      local_30 = local_34;
      if (iVar10 < 0xb5) {
        if (iVar10 == 0) {
LAB_000137e6:
          local_38 = iVar13;
          local_34 = iVar8;
          local_30 = iVar5;
        }
        else {
          if (iVar10 != 0x5a) goto LAB_000137c0;
          local_38 = iVar8;
          local_34 = (iVar2 - iVar13) - iVar5;
          local_2c = iVar5;
        }
      }
      else {
        if (iVar10 != 0x10e) {
LAB_000137c0:
          if (-1 < (int)(*direct_config << 0x1c)) {
            direct_messages_bug("dfb_rectangle_from_rotated","../../include/directfb_util.h",0x20f,
                                "invalid rotation %d",iVar10);
          }
          goto LAB_000137e6;
        }
        local_38 = (iVar4 - iVar8) - local_34;
        local_34 = iVar13;
        local_2c = iVar5;
      }
    }
    if ((((*(int *)(param_2 + 0x3c) != local_6c) || (*(int *)(param_2 + 0x40) != local_68)) ||
        (*(int *)(param_2 + 0x44) != local_64)) || (*(int *)(param_2 + 0x48) != local_60)) {
      *(int *)(param_2 + 0x3c) = local_6c;
      *(uint *)(param_2 + 0x2c) = *(uint *)(param_2 + 0x2c) | 4;
      *(int *)(param_2 + 0x40) = local_68;
      *(int *)(param_2 + 0x44) = local_64;
      *(int *)(param_2 + 0x48) = local_60;
    }
    dfb_gfxcard_stretchblit(&local_48,&local_38,param_2);
    if (((*(int *)(param_2 + 0x3c) != iVar7) || (iVar9 != *(int *)(param_2 + 0x40))) ||
       ((*(int *)(param_2 + 0x44) != iVar12 || (*(int *)(param_2 + 0x48) != iVar11)))) {
      *(int *)(param_2 + 0x3c) = iVar7;
      *(int *)(param_2 + 0x40) = iVar9;
      uVar6 = *(uint *)(param_2 + 0x2c) | 4;
      *(int *)(param_2 + 0x44) = iVar12;
      *(int *)(param_2 + 0x48) = iVar11;
      goto LAB_00013564;
    }
  }
  else {
    iVar4 = *(int *)(param_1 + 0x148);
    iVar10 = (0x168 - iVar4) % 0x168;
    iVar2 = 0x168 - iVar4;
    if (iVar4 != 0x10e && iVar4 != 0x5a) {
      iVar2 = *(int *)(param_1 + 0xc0);
    }
    if (iVar4 == 0x10e || iVar4 == 0x5a) {
      iVar4 = *(int *)(param_1 + 0xc0);
      iVar2 = *(int *)(param_1 + 0xc4);
    }
    else {
      iVar4 = *(int *)(param_1 + 0xc4);
    }
    local_30 = (param_3[2] - *param_3) + 1;
    iVar13 = *param_3 - *(int *)(param_1 + 0xb8);
    iVar11 = (param_3[3] - param_3[1]) + 1;
    iVar8 = param_3[1] - *(int *)(param_1 + 0xbc);
    if (iVar10 == 0xb4) {
      local_38 = (iVar2 - iVar13) - local_30;
      local_34 = (iVar4 - iVar8) - iVar11;
      local_2c = iVar11;
    }
    else {
      local_2c = local_30;
      if (iVar10 < 0xb5) {
        if (iVar10 == 0) {
LAB_0001360e:
          local_38 = iVar13;
          local_34 = iVar8;
          local_2c = iVar11;
        }
        else {
          if (iVar10 != 0x5a) goto LAB_000135e8;
          local_38 = iVar8;
          local_34 = (iVar2 - iVar13) - local_30;
          local_30 = iVar11;
        }
      }
      else {
        if (iVar10 != 0x10e) {
LAB_000135e8:
          if (-1 < (int)(*direct_config << 0x1c)) {
            direct_messages_bug("dfb_rectangle_from_rotated","../../include/directfb_util.h",0x20f,
                                "invalid rotation %d",iVar10);
          }
          goto LAB_0001360e;
        }
        local_38 = (iVar4 - iVar8) - iVar11;
        local_34 = iVar13;
        local_30 = iVar11;
      }
    }
    dfb_gfxcard_blit(&local_38,local_6c,local_68,param_2);
  }
  uVar6 = *(uint *)(param_2 + 0x2c);
LAB_00013564:
  *(uint *)(param_2 + 0x2c) = uVar6 | 0x200;
  *(undefined4 *)(param_2 + 0x68) = 0;
  return;
}
