// 功能：内部函数：作为内部辅助例程执行数据处理；调用 direct_messages_bug、dfb_surface_read_buffer、direct_messages_once，使用字符串 "transform_window_to_stack"，并访问全局量 LAB_000128f6，根据条件分支处理。
// 名称：FUN_000127f8
// 地址：0x127f8
// 组件：libdirectfbwm_default.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_000127f8(int param_1,int *param_2,int *param_3,int param_4,int param_5)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  undefined4 local_40;
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  if (*(int *)(param_1 + 0x34) == 0) {
    iVar2 = *param_3;
    if (0 < iVar2) {
      do {
        iVar2 = iVar2 + -1;
        if (*param_2 == 0) {
          return 0;
        }
        iVar6 = *(int *)(*param_2 + iVar2 * 4);
        if (iVar6 == 0) {
          return 0;
        }
        if ((*(int *)(iVar6 + 200) != 0) && (-1 < *(int *)(iVar6 + 0xd0) << 0x13)) {
          return iVar6;
        }
      } while (iVar2 != 0);
    }
  }
  else {
    if (param_4 < 0) {
      param_4 = *(int *)(param_1 + 0x38);
    }
    if (param_5 < 0) {
      param_5 = *(int *)(param_1 + 0x3c);
    }
    iVar2 = *param_3;
    iVar6 = iVar2 + -1;
    if (-1 < iVar6) {
      while (((iVar2 != 0 && (*param_2 != 0)) &&
             (iVar2 = *(int *)(*param_2 + iVar6 * 4), iVar2 != 0))) {
        iVar4 = *(int *)(iVar2 + 0x148);
        uVar7 = *(uint *)(iVar2 + 0xd0);
        iVar8 = *(int *)(iVar2 + 0xb8);
        iVar9 = *(int *)(iVar2 + 0xbc);
        if (iVar4 == 0xb4) {
LAB_000128f6:
          iVar3 = *(int *)(iVar2 + 0xc0);
          iVar4 = *(int *)(iVar2 + 0xc4);
        }
        else {
          if (iVar4 < 0xb5) {
            if (iVar4 == 0) goto LAB_000128f6;
            if (iVar4 != 0x5a) goto LAB_000128e8;
          }
          else if (iVar4 != 0x10e) {
LAB_000128e8:
            if (-1 < (int)(*direct_config << 0x1c)) {
              direct_messages_bug("transform_window_to_stack","default.c",0x13e,
                                  "invalid rotation %d",iVar4);
            }
            goto LAB_000128f6;
          }
          iVar4 = *(int *)(iVar2 + 0xc0);
          iVar3 = *(int *)(iVar2 + 0xc4);
        }
        if (((-1 < (int)(uVar7 << 0x13)) && (*(int *)(iVar2 + 200) != 0 && iVar8 <= param_4)) &&
           ((iVar9 <= param_5 && param_4 < iVar3 + iVar8 && (param_5 < iVar4 + iVar9)))) {
          local_38 = param_4 - iVar8;
          local_34 = param_5 - iVar9;
          if (-1 < (int)(uVar7 << 0x1c)) {
            return iVar2;
          }
          if ((uVar7 & 3) == 0) {
            return iVar2;
          }
          iVar4 = *(int *)(iVar2 + 0x160);
          if (iVar4 == 0) {
            return iVar2;
          }
          if ((((int)(uVar7 << 0x1d) < 0) && (*(int *)(iVar2 + 0xe0) <= local_38)) &&
             ((local_38 <= *(int *)(iVar2 + 0xe8) &&
              ((*(int *)(iVar2 + 0xe4) <= local_34 && (local_34 <= *(int *)(iVar2 + 0xec))))))) {
            return iVar2;
          }
          iVar9 = *(int *)(iVar4 + 0xd8);
          local_30 = 1;
          uStack_2c = 1;
          iVar8 = dfb_surface_read_buffer(iVar4,0,&local_40,8,&local_38);
          if (iVar8 == 0) {
            sVar1 = (short)local_40;
            if ((int)(uVar7 << 0x1e) < 0) {
              if (iVar9 == 0x318820) {
                if (local_40._2_1_ != 0) {
                  return iVar2;
                }
                goto LAB_00012a02;
              }
              if (0x318820 < iVar9) {
                if (iVar9 == 0x4011040b) {
LAB_00012b2c:
                  iVar8 = *(int *)(iVar4 + 0x1e8);
                  if ((iVar8 == 0) || (*(uint *)(iVar8 + 0xac) <= (local_40 & 0xff))) {
LAB_00012a76:
                    if ((*direct_config & 0x20) != 0) {
                      return iVar2;
                    }
                    if (DAT_0002815d == '\0') {
                      return iVar2;
                    }
                    direct_messages_once
                              ("window_at_pointer","default.c",0x249,"unknown format 0x%x",
                               *(undefined4 *)(iVar4 + 0xd8));
                    DAT_0002815d = 0;
                    return iVar2;
                  }
                  if (*(char *)(*(int *)(iVar8 + 0xb0) + (local_40 & 0xff) * 4) != '\0') {
                    return iVar2;
                  }
                }
                else if (iVar9 < 0x4011040b) {
                  if (iVar9 != 0x417c26) {
                    if ((iVar9 < 0x417c26) ||
                       ((iVar9 != 0x418c04 &&
                        ((0x10 < iVar9 - 0x418c15U ||
                         ((1 << (iVar9 - 0x418c15U & 0xff) & 0x11001U) == 0)))))) goto LAB_00012a76;
                    uVar5 = (uint)local_40._3_1_;
                    goto LAB_00012afe;
                  }
                  if ((local_40 & 0xfe) != 0 || (local_40 & 0xff) >> 7 != 0) {
                    return iVar2;
                  }
                }
                else {
                  if (iVar9 != 0x4011420c) {
                    if (iVar9 != 0x4185011a) goto LAB_00012a76;
                    goto LAB_00012b2c;
                  }
                  if ((local_40 & 0xf0) != 0 || (byte)local_40 >> 4 != 0) {
                    return iVar2;
                  }
                }
                goto LAB_00012a02;
              }
              if (iVar9 == 0x21179e) {
                if ((int)(local_40 << 0x1f) < 0) {
                  return iVar2;
                }
                if (-1 < (int)(uVar7 << 0x1f)) goto LAB_000128d8;
LAB_00012c14:
                uVar7 = local_40 & 0xfffe;
              }
              else {
                if (iVar9 < 0x21179f) {
                  if (iVar9 == -0x7fbe73f3) {
                    uVar5 = 0xff - local_40._3_1_;
LAB_00012afe:
                    if (uVar5 != 0) {
                      return iVar2;
                    }
                    goto LAB_00012a02;
                  }
                  if (iVar9 != 0x211780) goto LAB_00012a76;
LAB_000129f8:
                  if (sVar1 < 0) {
                    return iVar2;
                  }
                  goto LAB_00012a02;
                }
                if (iVar9 != 0x214613) {
                  if ((0x214613 < iVar9) || ((iVar9 != 0x212711 && (iVar9 != 0x214612))))
                  goto LAB_00012a76;
                  goto LAB_000129f8;
                }
                if ((int)(local_40 << 0x1c) < 0) {
                  return iVar2;
                }
                if (-1 < (int)(uVar7 << 0x1f)) goto LAB_000128d8;
LAB_000129ba:
                uVar7 = local_40 & 0xfff0;
              }
            }
            else {
LAB_00012a02:
              if (-1 < (int)(uVar7 << 0x1f)) goto LAB_000128d8;
              if (iVar9 == 0x300c02) {
                uVar7 = (local_40 >> 8 & 0xff) << 8 | (uint)local_40._2_1_ << 0x10 | local_40 & 0xff
                ;
              }
              else if (iVar9 < 0x300c03) {
                if (iVar9 == 0x200801) {
LAB_00012bf2:
                  uVar7 = local_40 & 0xffff;
                }
                else {
                  if (iVar9 < 0x200802) {
                    if (iVar9 == 0x20061b) goto LAB_00012c64;
                    if (iVar9 < 0x20061c) {
                      if (iVar9 == -0x7fbe73f3) goto LAB_00012bde;
                      if (iVar9 == 0x100407) goto LAB_00012c36;
                    }
                    else if (iVar9 - 0x20079cU < 2) goto LAB_00012b82;
                  }
                  else {
                    if (iVar9 == 0x214612) {
LAB_00012c64:
                      uVar7 = local_40 & 0xfff;
                      goto LAB_000129c0;
                    }
                    if (iVar9 < 0x214613) {
                      if (iVar9 == 0x211780) {
LAB_00012b82:
                        uVar7 = local_40 & 0x7fff;
                        goto LAB_000129c0;
                      }
                      if (iVar9 == 0x21179e) goto LAB_00012c14;
                    }
                    else if (iVar9 == 0x214613) goto LAB_000129ba;
                  }
LAB_00012a50:
                  if ((*direct_config & 0x20) == 0) {
                    if (DAT_0002815e == '\0') {
                      uVar7 = 0;
                    }
                    else {
                      direct_messages_once
                                ("window_at_pointer","default.c",0x297,"unknown format 0x%x",
                                 *(undefined4 *)(iVar4 + 0xd8));
                      DAT_0002815e = '\0';
                      uVar7 = 0;
                    }
                  }
                  else {
                    uVar7 = 0;
                  }
                }
              }
              else if (iVar9 == 0x417c26) {
                uVar7 = local_40 & 0xffffff00;
              }
              else if (iVar9 < 0x417c27) {
                if (iVar9 == 0x318820) goto LAB_00012bf2;
                if (iVar9 != 0x400c03) goto LAB_00012a50;
LAB_00012bde:
                uVar7 = local_40 & 0xffffff;
              }
              else {
                if (iVar9 != 0x4011420c) {
                  if (iVar9 < 0x4011420c) {
                    if (iVar9 == 0x4011040b) {
LAB_00012c36:
                      uVar7 = local_40 & 0xff;
                      goto LAB_000129c0;
                    }
                    if ((iVar9 < 0x4011040b) && ((iVar9 == 0x418c04 || (iVar9 == 0x418c25))))
                    goto LAB_00012bde;
                  }
                  goto LAB_00012a50;
                }
                uVar7 = local_40 & 0xf;
              }
            }
LAB_000129c0:
            if (*(uint *)(iVar2 + 0xdc) != uVar7) {
              return iVar2;
            }
          }
        }
LAB_000128d8:
        bVar10 = iVar6 == 0;
        iVar6 = iVar6 + -1;
        if (bVar10) {
          return 0;
        }
        iVar2 = *param_3;
      }
    }
  }
  return 0;
}
