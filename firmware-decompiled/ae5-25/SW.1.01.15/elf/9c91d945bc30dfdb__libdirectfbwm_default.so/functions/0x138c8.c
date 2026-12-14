// 功能：内部函数：作为内部辅助例程执行数据处理；调用 direct_messages_bug、FUN_00013360、dfb_palette_search、dfb_gfxcard_fillrectangles、dfb_gfxcard_stretchblit，使用字符串 "transform_window_to_stack"，并访问全局量 LAB_00013a56，按多分支选择处理路径。
// 名称：FUN_000138c8
// 地址：0x138c8
// 组件：libdirectfbwm_default.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_000138c8(int param_1,int param_2,int param_3,int param_4,uint param_5,uint param_6,
                 int param_7,int param_8)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  uint local_68;
  uint local_64;
  int local_60;
  int local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  uint local_48;
  uint local_44;
  int local_40;
  int local_3c;
  uint local_38;
  uint local_34;
  int local_30;
  int local_2c;

  local_68 = param_5;
  local_64 = param_6;
  local_60 = param_7;
  local_5c = param_8;
  if (-1 < param_4) {
    do {
      iVar10 = *(int *)(*(int *)(param_2 + 0x204) + param_4 * 4);
      if (((-1 < *(int *)(iVar10 + 0xb4) << 0x1d) && (0 < *(int *)(iVar10 + 200))) &&
         (-1 < *(int *)(iVar10 + 0xb0) << 0x1c)) {
        iVar6 = *(int *)(iVar10 + 0x148);
        uVar13 = *(uint *)(iVar10 + 0xb8);
        uVar14 = *(uint *)(iVar10 + 0xbc);
        if (iVar6 == 0xb4) {
LAB_00013a56:
          iVar7 = *(int *)(iVar10 + 0xc0);
          iVar6 = *(int *)(iVar10 + 0xc4);
        }
        else {
          if (iVar6 < 0xb5) {
            if (iVar6 == 0) goto LAB_00013a56;
            if (iVar6 != 0x5a) goto LAB_00013a46;
          }
          else if (iVar6 != 0x10e) {
LAB_00013a46:
            if (*direct_config << 0x1c < 0) goto LAB_00013a56;
            direct_messages_bug("transform_window_to_stack","default.c",0x13e,"invalid rotation %d",
                                iVar6);
            iVar7 = *(int *)(iVar10 + 0xc0);
            iVar6 = *(int *)(iVar10 + 0xc4);
            goto LAB_0001394e;
          }
          iVar6 = *(int *)(iVar10 + 0xc0);
          iVar7 = *(int *)(iVar10 + 0xc4);
        }
LAB_0001394e:
        if ((((int)uVar13 <= local_60) && ((int)uVar14 <= local_5c)) &&
           ((iVar10 = iVar7 + uVar13 + -1, (int)local_68 <= iVar10 &&
            (iVar6 = iVar6 + uVar14 + -1, (int)local_64 <= iVar6)))) {
          if ((int)local_68 < (int)uVar13) {
            local_68 = uVar13;
          }
          if ((int)local_64 < (int)uVar14) {
            local_64 = uVar14;
          }
          if (iVar10 < local_60) {
            local_60 = iVar10;
          }
          if (iVar6 < local_5c) {
            local_5c = iVar6;
          }
          iVar10 = *(int *)(*(int *)(param_2 + 0x204) + param_4 * 4);
          uVar13 = *(uint *)(iVar10 + 0xd0);
          if ((uVar13 & 6) == 6) {
            local_40 = *(int *)(iVar10 + 0xe8) + *(int *)(iVar10 + 0xb8);
            local_48 = *(int *)(iVar10 + 0xb8) + *(int *)(iVar10 + 0xe0);
            local_44 = *(int *)(iVar10 + 0xe4) + *(int *)(iVar10 + 0xbc);
            local_3c = *(int *)(iVar10 + 0xbc) + *(int *)(iVar10 + 0xec);
            if ((((int)local_68 <= local_40) && ((int)local_64 <= local_3c)) &&
               (((int)local_48 <= local_60 && ((int)local_44 <= local_5c)))) {
              if ((int)local_48 < (int)local_68) {
                local_48 = local_68;
              }
              if ((int)local_44 < (int)local_64) {
                local_44 = local_64;
              }
              if (local_60 < local_40) {
                local_40 = local_60;
              }
              if (local_5c < local_3c) {
                local_3c = local_5c;
              }
              if ((*(int *)(iVar10 + 200) < 0xff) || ((int)(uVar13 << 0x1f) < 0)) {
                FUN_000138c8(param_1,param_2,param_3,param_4 + -1,param_5,param_6,param_7,param_8);
              }
              else {
                if (local_48 != param_5) {
                  FUN_000138c8(param_1,param_2,param_3,param_4 + -1,param_5,local_44,local_48 - 1,
                               local_3c);
                }
                if (local_44 != param_6) {
                  FUN_000138c8(param_1,param_2,param_3,param_4 + -1,param_5,param_6,param_7,
                               local_44 - 1);
                }
                if (local_40 != param_7) {
                  FUN_000138c8(param_1,param_2,param_3,param_4 + -1,local_40 + 1,local_44,param_7,
                               local_3c);
                }
                if (local_3c != param_8) {
                  FUN_000138c8(param_1,param_2,param_3,param_4 + -1,param_5,local_3c + 1,param_7,
                               param_8);
                }
              }
              if (local_48 != local_68) {
                local_30 = local_48 - 1;
                local_34 = local_44;
                local_38 = local_68;
                local_2c = local_3c;
                FUN_00013360(iVar10,param_3,&local_38,1);
              }
              if (local_44 != local_64) {
                local_2c = local_44 - 1;
                local_38 = local_68;
                local_34 = local_64;
                local_30 = local_60;
                FUN_00013360(iVar10,param_3,&local_38,1);
              }
              if (local_40 != local_60) {
                local_38 = local_40 + 1;
                local_34 = local_44;
                local_30 = local_60;
                local_2c = local_3c;
                FUN_00013360(iVar10,param_3,&local_38);
              }
              if (local_3c != local_5c) {
                local_34 = local_3c + 1;
                local_38 = local_68;
                local_2c = local_5c;
                local_30 = local_60;
                FUN_00013360(iVar10,param_3,&local_38);
              }
              FUN_00013360(iVar10,param_3,&local_48,0);
              return;
            }
          }
          else {
            if ((*(int *)(iVar10 + 200) < 0xff) || ((uVar13 & 3) != 0)) {
              FUN_000138c8(param_1,param_2,param_3,param_4 + -1,param_5,param_6,param_7,param_8);
              goto LAB_00013b04;
            }
            if (local_68 != param_5) {
              FUN_000138c8(param_1,param_2,param_3,param_4 + -1,param_5,local_64,local_68 - 1,
                           local_5c);
            }
            if (local_64 != param_6) {
              FUN_000138c8(param_1,param_2,param_3,param_4 + -1,param_5,param_6,param_7,local_64 - 1
                          );
            }
            if (local_60 != param_7) {
              FUN_000138c8(param_1,param_2,param_3,param_4 + -1,local_60 + 1,local_64,param_7,
                           local_5c);
            }
            if (local_5c == param_8) goto LAB_00013b04;
            param_6 = local_5c + 1;
          }
          FUN_000138c8(param_1,param_2,param_3,param_4 + -1,param_5,param_6,param_7,param_8);
LAB_00013b04:
          FUN_00013360(iVar10,param_3,&local_68,1);
          return;
        }
      }
      bVar16 = param_4 != 0;
      param_4 = param_4 + -1;
    } while (bVar16);
  }
  iVar10 = *(int *)(param_1 + 0x14);
  iVar6 = *(int *)(param_1 + 0x18);
  iVar7 = *(int *)(param_1 + 0x1c);
  if (iVar7 == 0xb4) {
    uVar13 = (iVar10 - local_60) - 1;
    uVar14 = (iVar6 - local_5c) - 1;
    iVar8 = (iVar10 - local_68) + -1;
    iVar5 = (iVar6 - local_64) + -1;
  }
  else {
    iVar5 = local_5c;
    iVar8 = local_60;
    uVar13 = local_68;
    uVar14 = local_64;
    if (iVar7 < 0xb5) {
      if (iVar7 != 0) {
        if (iVar7 != 0x5a) goto LAB_00013b16;
        iVar5 = (iVar10 - local_68) + -1;
        iVar8 = local_5c;
        uVar13 = local_64;
        uVar14 = (iVar10 - local_60) - 1;
      }
    }
    else if (iVar7 == 0x10e) {
      uVar13 = (iVar6 - local_5c) - 1;
      iVar8 = (iVar6 - local_64) + -1;
      iVar5 = local_60;
      uVar14 = local_68;
    }
    else {
LAB_00013b16:
      if (-1 < *direct_config << 0x1c) {
        direct_messages_bug("dfb_region_from_rotated","../../include/directfb_util.h",0x2c4,
                            "invalid rotation %d",iVar7);
        iVar5 = local_5c;
        iVar8 = local_60;
        uVar13 = local_68;
        uVar14 = local_64;
      }
    }
  }
  if (iVar8 < 0) {
    return;
  }
  if (iVar5 < 0) {
    return;
  }
  iVar6 = *(int *)(param_3 + 100);
  iVar10 = *(int *)(iVar6 + 0xd0) + -1;
  if (iVar10 < (int)uVar13) {
    return;
  }
  iVar7 = *(int *)(iVar6 + 0xd4) + -1;
  if (iVar7 < (int)uVar14) {
    return;
  }
  uVar13 = uVar13 & ~((int)uVar13 >> 0x1f);
  uVar14 = uVar14 & ~((int)uVar14 >> 0x1f);
  if (iVar8 <= iVar10) {
    iVar10 = iVar8;
  }
  if (iVar5 <= iVar7) {
    iVar7 = iVar5;
  }
  switch(*(undefined4 *)(param_1 + 0x7c)) {
  case 0:
    break;
  case 1:
    local_30 = (iVar10 - uVar13) + 1;
    local_2c = (iVar7 - uVar14) + 1;
    local_38 = uVar13;
    local_34 = uVar14;
    if (*(int *)(iVar6 + 0xd8) << 1 < 0) {
      iVar10 = dfb_palette_search(*(undefined4 *)(iVar6 + 0x1e8),*(undefined1 *)(param_1 + 0x81),
                                  *(undefined1 *)(param_1 + 0x82),*(undefined1 *)(param_1 + 0x83),
                                  *(undefined1 *)(param_1 + 0x80));
      if (iVar10 != *(int *)(param_3 + 0x50)) {
        uVar3 = dfb_palette_search(*(undefined4 *)(iVar6 + 0x1e8),*(undefined1 *)(param_1 + 0x81),
                                   *(undefined1 *)(param_1 + 0x82),*(undefined1 *)(param_1 + 0x83),
                                   *(undefined1 *)(param_1 + 0x80));
        *(uint *)(param_3 + 0x2c) = *(uint *)(param_3 + 0x2c) | 8;
        *(undefined4 *)(param_3 + 0x50) = uVar3;
      }
    }
    else if (((*(char *)(param_3 + 0x4c) != *(char *)(param_1 + 0x80)) ||
             (*(char *)(param_3 + 0x4d) != *(char *)(param_1 + 0x81))) ||
            ((*(char *)(param_3 + 0x4e) != *(char *)(param_1 + 0x82) ||
             (*(char *)(param_3 + 0x4f) != *(char *)(param_1 + 0x83))))) {
      *(undefined4 *)(param_3 + 0x4c) = *(undefined4 *)(param_1 + 0x80);
      *(uint *)(param_3 + 0x2c) = *(uint *)(param_3 + 0x2c) | 8;
    }
    dfb_gfxcard_fillrectangles(&local_38,1,param_3);
    break;
  case 2:
    local_30 = *(undefined4 *)(param_1 + 0x20);
    iVar5 = *(int *)(param_1 + 0x88);
    local_58 = *(undefined4 *)(param_3 + 0x3c);
    local_54 = *(undefined4 *)(param_3 + 0x40);
    uStack_50 = *(undefined4 *)(param_3 + 0x44);
    local_4c = *(undefined4 *)(param_3 + 0x48);
    local_40 = *(undefined4 *)(iVar5 + 0xd0);
    local_48 = 0;
    local_44 = 0;
    local_3c = *(undefined4 *)(iVar5 + 0xd4);
    local_2c = *(undefined4 *)(param_1 + 0x24);
    iVar6 = *(int *)(param_1 + 0x28);
    uVar9 = *(uint *)(param_3 + 0x2c);
    bVar16 = iVar6 != *(int *)(param_3 + 0x38);
    *(int *)(param_3 + 0x68) = iVar5;
    *(uint *)(param_3 + 0x2c) = uVar9 | 0x200;
    if (bVar16) {
      uVar9 = uVar9 | 0x200;
    }
    local_38 = 0;
    local_34 = 0;
    if (bVar16) {
      uVar9 = uVar9 | 2;
    }
    uVar4 = *(uint *)(param_3 + 0x40);
    iVar8 = *(int *)(param_3 + 0x44);
    iVar5 = *(int *)(param_3 + 0x48);
    if (bVar16) {
      *(int *)(param_3 + 0x38) = iVar6;
    }
    uVar15 = *(uint *)(param_3 + 0x3c);
    if (bVar16) {
      *(uint *)(param_3 + 0x2c) = uVar9;
    }
    if (((uVar15 != uVar13) || (uVar14 != uVar4)) || ((iVar10 != iVar8 || (iVar7 != iVar5)))) {
      *(uint *)(param_3 + 0x3c) = uVar13;
      *(uint *)(param_3 + 0x40) = uVar14;
      *(int *)(param_3 + 0x44) = iVar10;
      *(int *)(param_3 + 0x48) = iVar7;
      *(uint *)(param_3 + 0x2c) = *(uint *)(param_3 + 0x2c) | 4;
    }
    dfb_gfxcard_stretchblit(&local_48,&local_38,param_3);
    if ((((*(uint *)(param_3 + 0x3c) == uVar15) && (*(uint *)(param_3 + 0x40) == uVar4)) &&
        (*(int *)(param_3 + 0x44) == iVar8)) && (*(int *)(param_3 + 0x48) == iVar5)) {
LAB_0001400a:
      uVar13 = *(uint *)(param_3 + 0x2c);
    }
    else {
      *(undefined4 *)(param_3 + 0x3c) = local_58;
      *(uint *)(param_3 + 0x40) = uVar4;
      *(int *)(param_3 + 0x44) = iVar8;
      *(int *)(param_3 + 0x48) = iVar5;
      uVar13 = *(uint *)(param_3 + 0x2c) | 4;
    }
    goto LAB_00013e44;
  case 3:
    local_48 = *(uint *)(param_3 + 0x3c);
    local_44 = *(undefined4 *)(param_3 + 0x40);
    local_40 = *(undefined4 *)(param_3 + 0x44);
    local_3c = *(undefined4 *)(param_3 + 0x48);
    iVar6 = *(int *)(param_1 + 0x88);
    iVar8 = *(int *)(iVar6 + 0xd0);
    iVar5 = *(int *)(iVar6 + 0xd4);
    uVar9 = *(uint *)(param_3 + 0x2c);
    bVar16 = *(int *)(param_1 + 0x28) != *(int *)(param_3 + 0x38);
    if (bVar16) {
      *(int *)(param_3 + 0x38) = *(int *)(param_1 + 0x28);
    }
    uVar15 = *(uint *)(param_3 + 0x3c);
    uVar4 = uVar9 | 0x200;
    if (bVar16) {
      uVar9 = uVar9 | 0x200;
    }
    *(uint *)(param_3 + 0x2c) = uVar4;
    if (bVar16) {
      uVar9 = uVar9 | 2;
    }
    uVar4 = *(uint *)(param_3 + 0x40);
    if (bVar16) {
      *(uint *)(param_3 + 0x2c) = uVar9;
    }
    local_38 = 0;
    local_34 = 0;
    iVar12 = *(int *)(param_3 + 0x44);
    iVar11 = *(int *)(param_3 + 0x48);
    *(int *)(param_3 + 0x68) = iVar6;
    if ((((uVar15 != uVar13) || (uVar14 != uVar4)) || (iVar10 != iVar12)) || (iVar7 != iVar11)) {
      *(uint *)(param_3 + 0x3c) = uVar13;
      *(uint *)(param_3 + 0x40) = uVar14;
      *(int *)(param_3 + 0x44) = iVar10;
      *(int *)(param_3 + 0x48) = iVar7;
      *(uint *)(param_3 + 0x2c) = *(uint *)(param_3 + 0x2c) | 4;
    }
    local_30 = iVar8;
    local_2c = iVar5;
    iVar6 = FUN_000168c0(local_60,iVar8);
    iVar7 = FUN_000168c0(local_64,iVar5);
    iVar1 = FUN_000168c0(local_68,iVar8);
    iVar10 = param_3;
    iVar2 = FUN_000168c0(local_5c,iVar5);
    dfb_gfxcard_tileblit
              (&local_38,iVar8 * iVar1,iVar5 * iVar7,iVar6 * iVar8 + iVar8,iVar2 * iVar5 + iVar5,
               iVar10);
    if (((*(uint *)(param_3 + 0x3c) == uVar15) && (*(uint *)(param_3 + 0x40) == uVar4)) &&
       ((*(int *)(param_3 + 0x44) == iVar12 && (*(int *)(param_3 + 0x48) == iVar11))))
    goto LAB_0001400a;
    uVar13 = *(uint *)(param_3 + 0x2c) | 4;
    *(uint *)(param_3 + 0x3c) = local_48;
    *(uint *)(param_3 + 0x40) = uVar4;
    *(int *)(param_3 + 0x44) = iVar12;
    *(int *)(param_3 + 0x48) = iVar11;
LAB_00013e44:
    *(uint *)(param_3 + 0x2c) = uVar13 | 0x200;
    *(undefined4 *)(param_3 + 0x68) = 0;
    break;
  default:
    if (-1 < *direct_config << 0x1c) {
      direct_messages_bug("draw_background","default.c",0x4d1,"unknown background mode");
    }
  }
  return;
}
