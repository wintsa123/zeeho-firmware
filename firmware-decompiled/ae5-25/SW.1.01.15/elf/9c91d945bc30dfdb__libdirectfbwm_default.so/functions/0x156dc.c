// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb_surface_reconfig、direct_messages_derror、surface、SBORROW4、FUN_000140b0，使用字符串 "WM/Default: Could not resize surface (%dx%d -…"，并访问全局量 LAB_00015928，根据条件分支处理。
// 名称：FUN_000156dc
// 地址：0x156dc
// 组件：libdirectfbwm_default.so
// 反编译器：Ghidra 12.2

int FUN_000156dc(int param_1,undefined4 *param_2,int param_3,int *param_4,uint param_5)

{
  int iVar1;
  void *__base;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  bool bVar14;
  bool bVar15;
  uint local_104;
  int local_100;
  uint *local_fc;
  uint local_d4;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  uint local_c4;
  uint local_c0;
  uint local_bc;
  uint local_b8;
  int local_b4;
  int local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  uint local_a0;
  uint local_9c;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_80;

  iVar13 = *(int *)(param_1 + 0x17c);
  if ((int)(param_5 << 0x1b) < 0) {
    iVar5 = param_4[6];
    if ((((*(uint *)(param_1 + 0xd0) & 0x10000) != 0) && (-1 < iVar5 << 0xf)) &&
       (iVar1 = *(int *)(param_1 + 0x160), iVar1 != 0)) {
      if ((*(uint *)(param_1 + 0xc0) != *(uint *)(iVar1 + 0xd0)) ||
         (*(uint *)(param_1 + 0xc4) != *(uint *)(iVar1 + 0xd4))) {
        local_b8 = *(uint *)(iVar1 + 0xd8);
        local_c4 = 3;
        local_c0 = *(uint *)(param_1 + 0xc0);
        local_bc = *(uint *)(param_1 + 0xc4);
        iVar5 = dfb_surface_reconfig(iVar1,&local_c4);
        if (iVar5 != 0) {
          if (*direct_config << 0x1c < 0) {
            return iVar5;
          }
          direct_messages_derror
                    (iVar5,
                     "WM/Default: Could not resize surface (%dx%d -> %dx%d) to remove DWOP_SCALE!\n"
                     ,*(undefined4 *)(*(int *)(param_1 + 0x160) + 0xd0),
                     *(undefined4 *)(*(int *)(param_1 + 0x160) + 0xd4),
                     *(undefined4 *)(param_1 + 0xc0),*(undefined4 *)(param_1 + 0xc4));
          return iVar5;
        }
        iVar5 = param_4[6];
      }
    }
    *(int *)(param_1 + 0xd0) = iVar5;
  }
  if ((int)(param_5 << 0x1a) < 0) {
    *(int *)(param_1 + 0xd4) = param_4[7];
  }
  if ((param_5 & 0x400) != 0) {
    return 0x192fa3ad;
  }
  if ((int)(param_5 << 0x17) < 0) {
    *(int *)(param_1 + 0xdc) = param_4[9];
  }
  if ((int)(param_5 << 0x16) < 0) {
    iVar5 = param_4[0xb];
    iVar1 = param_4[0xc];
    iVar6 = param_4[0xd];
    *(int *)(param_1 + 0xe0) = param_4[10];
    *(int *)(param_1 + 0xe4) = iVar5;
    *(int *)(param_1 + 0xe8) = iVar1;
    *(int *)(param_1 + 0xec) = iVar6;
    if ((param_5 & 4) != 0) goto LAB_00015928;
  }
  else {
    if ((param_5 & 4) == 0) {
      if (param_5 != 3) goto joined_r0x0001593e;
      local_104 = param_4[2];
      uVar3 = param_4[3];
      uVar9 = uVar3;
      if ((int)uVar3 < 0x1001) {
        uVar9 = local_104;
      }
      if (0x1000 < (int)uVar9) {
        return 0x192fa3c3;
      }
      iVar5 = *(int *)(param_1 + 0x160);
      iVar1 = *param_4;
      local_100 = param_4[1];
      uVar8 = *(undefined4 *)(param_1 + 0x17c);
      if ((iVar5 != 0) && (-1 < *(int *)(param_1 + 0xd0) << 0xf)) {
        local_b8 = *(uint *)(iVar5 + 0xd8);
        local_c4 = param_5;
        local_c0 = local_104;
        local_bc = uVar3;
        iVar5 = dfb_surface_reconfig(iVar5,&local_c4);
        if (iVar5 != 0) {
          return iVar5;
        }
      }
      local_fc = &local_c4;
      uVar9 = local_104 - 1;
      uVar7 = uVar3 - 1;
      local_d4 = *(int *)(param_1 + 0xb8) - iVar1;
      iVar6 = local_d4 + *(int *)(param_1 + 0xc0);
      local_cc = iVar6 - 1;
      local_d0 = *(int *)(param_1 + 0xbc) - local_100;
      iVar5 = *(int *)(param_1 + 0xc4) + local_d0;
      local_c8 = iVar5 - 1;
      *(int *)(param_1 + 0xb8) = iVar1;
      *(uint *)(param_1 + 0xc0) = local_104;
      *(int *)(param_1 + 0xbc) = local_100;
      *(uint *)(param_1 + 0xc4) = uVar3;
      if ((((*(int *)(param_1 + 0xe8) < 0) || (*(int *)(param_1 + 0xec) < 0)) ||
          ((int)uVar9 < *(int *)(param_1 + 0xe0))) || ((int)uVar7 < *(int *)(param_1 + 0xe4))) {
        *(undefined4 *)(param_1 + 0xe0) = 0;
        *(undefined4 *)(param_1 + 0xe4) = 0;
        *(uint *)(param_1 + 0xe8) = uVar9;
        *(uint *)(param_1 + 0xec) = uVar7;
      }
      else {
        if (*(int *)(param_1 + 0xe0) < 0) {
          *(undefined4 *)(param_1 + 0xe0) = 0;
        }
        if (*(int *)(param_1 + 0xe4) < 0) {
          *(undefined4 *)(param_1 + 0xe4) = 0;
        }
        if ((int)uVar9 < *(int *)(param_1 + 0xe8)) {
          *(uint *)(param_1 + 0xe8) = uVar9;
        }
        if ((int)uVar7 < *(int *)(param_1 + 0xec)) {
          *(uint *)(param_1 + 0xec) = uVar7;
        }
      }
      if (((-1 < *(int *)(param_1 + 0xb4) << 0x1d) && (0 < *(int *)(param_1 + 200))) &&
         ((*(uint *)(param_1 + 0xb0) & 8) == 0)) {
        bVar15 = SBORROW4(local_d0,uVar7);
        iVar1 = local_d0 - uVar7;
        bVar14 = local_d0 == uVar7;
        if ((int)local_d0 <= (int)uVar7) {
          bVar15 = SBORROW4(local_d4,uVar9);
          iVar1 = local_d4 - uVar9;
          bVar14 = local_d4 == uVar9;
        }
        if (((bVar14 || iVar1 < 0 != bVar15) && -1 < (int)local_cc) && -1 < (int)local_c8) {
          uVar10 = local_d4 & ~((int)local_d4 >> 0x1f);
          uVar12 = local_d0 & ~((int)local_d0 >> 0x1f);
          if (iVar6 < (int)local_104) {
            uVar9 = local_cc;
          }
          uVar11 = local_c8;
          if ((int)uVar3 <= iVar5) {
            uVar11 = uVar7;
          }
          if ((int)local_d4 < (int)uVar10) {
            local_bc = uVar10 - 1;
            local_c4 = local_d4;
            local_c0 = local_d0;
            local_b8 = uVar11;
            FUN_000140b0(param_1,*(undefined4 *)(param_3 + 8),local_fc,0,0,0,0);
          }
          if ((int)local_d0 < (int)uVar12) {
            local_c4 = local_d4;
            local_b8 = uVar12 - 1;
            local_bc = local_cc;
            local_c0 = local_d0;
            FUN_000140b0(param_1,*(undefined4 *)(param_3 + 8),local_fc,0,0,0,0);
          }
          if ((int)uVar9 < (int)local_cc) {
            local_c4 = uVar9 + 1;
            local_bc = local_cc;
            local_c0 = uVar12;
            local_b8 = uVar11;
            FUN_000140b0(param_1,*(undefined4 *)(param_3 + 8),local_fc,0,0,0,0);
          }
          if ((int)uVar11 < (int)local_c8) {
            local_b8 = local_c8;
            local_c4 = local_d4;
            local_c0 = uVar11 + 1;
            uVar2 = *(undefined4 *)(param_3 + 8);
            local_bc = local_cc;
            puVar4 = local_fc;
            goto LAB_00015b7e;
          }
        }
        else {
          uVar2 = *(undefined4 *)(param_3 + 8);
          puVar4 = &local_d4;
LAB_00015b7e:
          FUN_000140b0(param_1,uVar2,puVar4,0,0,0,0);
        }
        iVar1 = *(int *)(param_1 + 0xb8);
        local_100 = *(int *)(param_1 + 0xbc);
        uVar3 = *(uint *)(param_1 + 0xc4);
        local_104 = *(uint *)(param_1 + 0xc0);
      }
      iVar5 = *(int *)(param_3 + 8);
      local_b0 = local_100;
      local_80 = *(undefined4 *)(iVar5 + 0x1e8);
      local_a0 = local_104;
      local_ac = *(undefined4 *)(*(int *)(iVar5 + 4) + 0x38);
      local_a8 = *(undefined4 *)(*(int *)(iVar5 + 4) + 0x3c);
      local_8c = *(undefined4 *)(iVar5 + 0x1ec);
      local_88 = *(undefined4 *)(iVar5 + 0x1f0);
      local_c0 = 3;
      local_b4 = iVar1;
      local_9c = uVar3;
      dfb_window_post_event(param_1,local_fc);
      if (*(int *)(*(int *)(param_3 + 8) + 0x214) == 0) {
        FUN_00012f00(uVar8,*(int *)(param_3 + 8),param_2);
      }
      goto LAB_000157e2;
    }
LAB_00015928:
    if (param_4[4] == 0) {
      FUN_000144a8(param_1,param_3,param_2);
    }
  }
joined_r0x0001593e:
  if ((int)(param_5 << 0x1f) < 0) {
    iVar6 = *(int *)(param_1 + 0x184);
    iVar1 = *param_4 - *(int *)(param_1 + 0xb8);
    iVar5 = param_4[1] - *(int *)(param_1 + 0xbc);
    if (iVar6 == 0) {
      FUN_000140b0(param_1,*(undefined4 *)(param_3 + 8),0,0,0,0,0);
      *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + iVar1;
      *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + iVar5;
      FUN_000140b0(param_1,*(undefined4 *)(param_3 + 8),0,0,0,0,0);
      local_b4 = *(int *)(param_1 + 0xb8);
      local_b0 = *(int *)(param_1 + 0xbc);
    }
    else {
      *(int *)(param_3 + 0x40) = *(int *)(param_3 + 0x40) + iVar1;
      *(int *)(param_3 + 0x44) = *(int *)(param_3 + 0x44) + iVar5;
      iVar6 = dfb_layer_region_set_configuration(iVar6,param_3 + 0x10,0x200);
      if (iVar6 != 0) {
        *(int *)(param_3 + 0x40) = *(int *)(param_3 + 0x40) - iVar1;
        *(int *)(param_3 + 0x44) = *(int *)(param_3 + 0x44) - iVar5;
        return iVar6;
      }
      local_b4 = iVar1 + *(int *)(param_1 + 0xb8);
      *(int *)(param_1 + 0xb8) = local_b4;
      local_b0 = iVar5 + *(int *)(param_1 + 0xbc);
      *(int *)(param_1 + 0xbc) = local_b0;
    }
    iVar5 = *(int *)(param_3 + 8);
    local_ac = *(undefined4 *)(*(int *)(iVar5 + 4) + 0x38);
    local_a8 = *(undefined4 *)(*(int *)(iVar5 + 4) + 0x3c);
    local_80 = *(undefined4 *)(iVar5 + 0x1e8);
    local_8c = *(undefined4 *)(iVar5 + 0x1ec);
    local_88 = *(undefined4 *)(iVar5 + 0x1f0);
    local_c0 = 1;
    dfb_window_post_event(param_1,&local_c4);
  }
  if ((int)(param_5 << 0x1e) < 0) {
    uVar7 = param_4[2];
    uVar3 = param_4[3];
    uVar9 = uVar3;
    if ((int)uVar3 < 0x1001) {
      uVar9 = uVar7;
    }
    if (0x1000 < (int)uVar9) {
      return 0x192fa3c3;
    }
    uVar8 = *(undefined4 *)(param_1 + 0x17c);
    uVar9 = *(uint *)(param_1 + 0xc0);
    uVar10 = *(uint *)(param_1 + 0xc4);
    if ((*(int *)(param_1 + 0x160) != 0) && (-1 < *(int *)(param_1 + 0xd0) << 0xf)) {
      local_c4 = 1;
      local_c0 = uVar7;
      local_bc = uVar3;
      iVar5 = dfb_surface_reconfig(*(int *)(param_1 + 0x160),&local_c4);
      if (iVar5 != 0) {
        return iVar5;
      }
    }
    iVar5 = *(int *)(param_1 + 0x184);
    if (iVar5 == 0) {
      if ((-1 < *(int *)(param_1 + 0xe8)) && (-1 < *(int *)(param_1 + 0xec))) {
        iVar5 = uVar7 - 1;
        if (*(int *)(param_1 + 0xe0) <= iVar5) {
          iVar1 = uVar3 - 1;
          if (*(int *)(param_1 + 0xe4) <= iVar1) {
            if (*(int *)(param_1 + 0xe0) < 0) {
              *(undefined4 *)(param_1 + 0xe0) = 0;
            }
            if (*(int *)(param_1 + 0xe4) < 0) {
              *(undefined4 *)(param_1 + 0xe4) = 0;
            }
            if (iVar5 < *(int *)(param_1 + 0xe8)) {
              *(int *)(param_1 + 0xe8) = iVar5;
            }
            if (iVar1 < *(int *)(param_1 + 0xec)) {
              *(int *)(param_1 + 0xec) = iVar1;
            }
          }
        }
      }
      if (((-1 < *(int *)(param_1 + 0xb4) << 0x1d) && (0 < *(int *)(param_1 + 200))) &&
         (local_c0 = *(uint *)(param_1 + 0xb0) & 8, local_c0 == 0)) {
        if ((int)uVar7 < (int)uVar9) {
          local_b8 = uVar3;
          if ((int)uVar10 <= (int)uVar3) {
            local_b8 = uVar10;
          }
          local_b8 = local_b8 - 1;
          local_bc = uVar9 - 1;
          local_c4 = uVar7;
          FUN_000140b0(param_1,*(undefined4 *)(param_3 + 8),&local_c4,0,0,0,0);
        }
        local_fc = &local_c4;
        if ((int)uVar3 < (int)uVar10) {
          if ((int)uVar9 < (int)uVar7) {
            uVar9 = uVar7;
          }
          local_bc = uVar9 - 1;
          local_b8 = uVar10 - 1;
          local_c4 = 0;
          local_c0 = uVar3;
          FUN_000140b0(param_1,*(undefined4 *)(param_3 + 8),local_fc,0,0,0,0);
        }
      }
    }
    else {
      *(uint *)(param_3 + 0x10) = uVar7;
      *(uint *)(param_3 + 0x38) = uVar7;
      *(uint *)(param_3 + 0x48) = uVar7;
      *(uint *)(param_3 + 0x14) = uVar3;
      *(uint *)(param_3 + 0x3c) = uVar3;
      *(uint *)(param_3 + 0x4c) = uVar3;
      iVar5 = dfb_layer_region_set_configuration(iVar5,param_3 + 0x10,0x10000303);
      if (iVar5 != 0) {
        *(uint *)(param_1 + 0xc0) = uVar9;
        *(uint *)(param_3 + 0x10) = uVar9;
        *(uint *)(param_3 + 0x38) = uVar9;
        *(uint *)(param_3 + 0x48) = uVar9;
        *(uint *)(param_1 + 0xc4) = uVar10;
        *(uint *)(param_3 + 0x14) = uVar10;
        *(uint *)(param_3 + 0x3c) = uVar10;
        *(uint *)(param_3 + 0x4c) = uVar10;
        return iVar5;
      }
    }
    local_fc = &local_c4;
    iVar5 = *(int *)(param_3 + 8);
    *(uint *)(param_1 + 0xc0) = uVar7;
    iVar1 = *(int *)(iVar5 + 4);
    *(uint *)(param_1 + 0xc4) = uVar3;
    local_80 = *(undefined4 *)(iVar5 + 0x1e8);
    local_ac = *(undefined4 *)(iVar1 + 0x38);
    local_a8 = *(undefined4 *)(iVar1 + 0x3c);
    local_8c = *(undefined4 *)(iVar5 + 0x1ec);
    local_88 = *(undefined4 *)(iVar5 + 0x1f0);
    local_c0 = 2;
    local_a0 = uVar7;
    local_9c = uVar3;
    dfb_window_post_event(param_1,local_fc);
    if (*(int *)(*(int *)(param_3 + 8) + 0x214) == 0) {
      FUN_00012f00(uVar8,*(int *)(param_3 + 8),param_2);
    }
  }
  if ((int)(param_5 << 0xd) < 0) {
    FUN_000140b0(param_1,*(undefined4 *)(param_3 + 8),0,0,0,0,0);
    *(int *)(param_1 + 0x148) = param_4[0x24];
    FUN_000140b0(param_1,*(undefined4 *)(param_3 + 8),0,0,0,0,0);
  }
  if ((int)(param_5 << 0x1c) < 0) {
    FUN_00014308(param_2,param_1,param_3,param_1,0,param_4[5]);
  }
  if (((param_5 & 4) != 0) && (param_4[4] != 0)) {
    FUN_000144a8(param_1,param_3,param_2,param_4[4] & 0xff);
  }
LAB_000157e2:
  if ((int)(param_5 << 0x13) < 0) {
    iVar5 = param_4[0xf];
    if (iVar5 == 2) {
      iVar5 = param_4[0x11] << 2;
      __base = (void *)fusion_shmalloc(*(undefined4 *)(*(int *)(param_1 + 0x17c) + 0xb0),iVar5);
      if (__base == (void *)0x0) {
        if (-1 < *direct_config << 0x1c) {
          direct_messages_error
                    ("WM/Default: Could not allocate %d bytes for list of selected keys (%d)!\n",
                     iVar5,param_4[0x11]);
        }
        direct_messages_warn("wm_set_window_config","default.c",0xfab,"out of memory");
        return 0x192fa3b2;
      }
      (*direct_memcpy)(__base,param_4[0x10],iVar5);
      qsort(__base,param_4[0x11],4,FUN_00011a9c + 1);
      if (*(int *)(param_1 + 0xf8) != 0) {
        fusion_shfree(*(undefined4 *)(*(int *)(param_1 + 0x17c) + 0xb0));
      }
      iVar1 = param_4[0x11];
      iVar5 = param_4[0xf];
      *(void **)(param_1 + 0xf8) = __base;
      *(int *)(param_1 + 0xfc) = iVar1;
    }
    else if (*(int *)(param_1 + 0xf8) != 0) {
      fusion_shfree(*(undefined4 *)(*(int *)(param_1 + 0x17c) + 0xb0));
      iVar5 = param_4[0xf];
      *(undefined4 *)(param_1 + 0xf8) = 0;
      *(undefined4 *)(param_1 + 0xfc) = 0;
    }
    *(int *)(param_1 + 0xf4) = iVar5;
  }
  dfb_wm_dispatch_WindowConfig(*param_2,param_1,param_5);
  FUN_000154f0(*(undefined4 *)(iVar13 + 0xac),iVar13,0);
  return 0;
}
