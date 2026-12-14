// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log、FUN_0013f2fc、LZCOUNT，使用字符串 "SEI %d len:%d "，并访问全局量 LAB_0013f48a，按多分支选择处理路径。
// 名称：FUN_0013f448
// 地址：0x13f448
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0013f448(int param_1)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  uint *puVar21;
  uint uVar22;
  uint *local_38;

  uVar19 = *(uint *)(param_1 + 0x4f0);
  iVar12 = *(int *)(param_1 + 0x4f4);
  do {
    iVar4 = iVar12 - uVar19;
LAB_0013f48a:
    if (iVar4 < 0x11) {
      return 0;
    }
    iVar4 = *(int *)(param_1 + 0x4e8);
    uVar5 = *(uint *)(iVar4 + (uVar19 >> 3));
    if (((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18)
        << (uVar19 & 7)) >> 0x10 == 0) {
      return 0;
    }
    iVar13 = 0;
    do {
      uVar5 = uVar19 & 7;
      uVar17 = uVar19 + 8;
      if ((int)(iVar12 - uVar19) < 8) {
        return -0x41444e49;
      }
      uVar9 = *(uint *)(iVar4 + (uVar19 >> 3));
      uVar6 = *(uint *)(param_1 + 0x4f8);
      uVar19 = uVar17;
      if (uVar6 <= uVar17) {
        uVar19 = uVar6;
      }
      *(uint *)(param_1 + 0x4f0) = uVar19;
      uVar5 = ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
               uVar9 >> 0x18) << uVar5) >> 0x18;
      iVar13 = iVar13 + uVar5;
    } while (uVar5 == 0xff);
    uVar5 = 0;
    do {
      uVar17 = uVar19 & 7;
      uVar9 = uVar19 + 8;
      if ((int)(iVar12 - uVar19) < 8) {
        return -0x41444e49;
      }
      uVar10 = *(uint *)(iVar4 + (uVar19 >> 3));
      uVar19 = uVar9;
      if (uVar6 <= uVar9) {
        uVar19 = uVar6;
      }
      *(uint *)(param_1 + 0x4f0) = uVar19;
      uVar17 = ((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                uVar10 >> 0x18) << uVar17) >> 0x18;
      uVar5 = uVar5 + uVar17;
    } while (uVar17 == 0xff);
    uVar17 = *(uint *)(param_1 + 4);
    if (*(int *)(uVar17 + 0x2b0) << 0x17 < 0) {
      uVar17 = av_log(uVar17,0x30,"SEI %d len:%d\n",iVar13,uVar5);
      uVar19 = *(uint *)(param_1 + 0x4f0);
    }
    iVar12 = *(int *)(param_1 + 0x4f4);
    uVar9 = iVar12 - uVar19;
    uVar6 = uVar9 + 7 & (int)uVar9 >> 0x20;
    if (uVar9 < 0xfffffff9) {
      uVar6 = uVar9;
    }
    if ((uint)((int)uVar6 >> 3) < uVar5) {
      av_log(*(undefined4 *)(param_1 + 4),0x10,"SEI type %d size %d truncated at %d\n",iVar13,
             uVar5 * 8,uVar9);
      return -0x41444e49;
    }
    uVar6 = uVar19;
    switch(iVar13) {
    case 0:
      iVar4 = *(int *)(param_1 + 0x4e8);
      uVar10 = *(uint *)(param_1 + 0x4f8);
      uVar17 = *(uint *)(iVar4 + (uVar19 >> 3));
      uVar17 = ((uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
                uVar17 >> 0x18) << (uVar19 & 7)) >> 0x17;
      uVar6 = (byte)(&DAT_0043feb8)[uVar17] + uVar19;
      if (uVar10 <= (byte)(&DAT_0043feb8)[uVar17] + uVar19) {
        uVar6 = uVar10;
      }
      *(uint *)(param_1 + 0x4f0) = uVar6;
      if ((0x1f < (byte)(&DAT_0043fcb8)[uVar17]) ||
         (iVar20 = *(int *)(param_1 + ((byte)(&DAT_0043fcb8)[uVar17] + 0x19b34) * 4 + 4),
         iVar20 == 0)) {
        av_log(*(undefined4 *)(param_1 + 4),0x10,
               "non-existing SPS %d referenced in buffering period\n");
        return -0x41444e49;
      }
      if (*(int *)(iVar20 + 0x480) == 0) {
LAB_0013f67e:
        local_38 = (uint *)(&DAT_00089568 + param_1);
        if ((*(int *)(iVar20 + 0x484) != 0) && (0 < *(int *)(iVar20 + 0x490))) {
          iVar16 = 0;
          do {
            iVar11 = *(int *)(iVar20 + 0x494);
            uVar17 = 0;
            iVar3 = iVar13;
            if (iVar11 != 0) {
              uVar17 = uVar6 & 7;
              uVar7 = iVar11 - 0x10;
              uVar14 = uVar6 >> 3;
              uVar9 = uVar6 + iVar11;
              iVar3 = iVar11;
              if (iVar11 < 0x1a) {
                uVar6 = uVar9;
                if (uVar10 <= uVar9) {
                  uVar6 = uVar10;
                }
                uVar9 = *(uint *)(iVar4 + uVar14);
                uVar17 = ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8
                          | uVar9 >> 0x18) << uVar17) >> (0x20U - iVar11 & 0xff);
              }
              else {
                uVar9 = uVar6 + 0x10;
                if (uVar10 <= uVar6 + 0x10) {
                  uVar9 = uVar10;
                }
                uVar18 = *(uint *)(iVar4 + uVar14);
                *(uint *)(param_1 + 0x4f0) = uVar9;
                uVar14 = *(uint *)(iVar4 + (uVar9 >> 3));
                uVar6 = uVar7 + uVar9;
                if (uVar10 <= uVar7 + uVar9) {
                  uVar6 = uVar10;
                }
                uVar17 = (((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 |
                            (uVar18 >> 0x10 & 0xff) << 8 | uVar18 >> 0x18) << uVar17) >> 0x10) <<
                         (uVar7 & 0xff) |
                         ((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 |
                           (uVar14 >> 0x10 & 0xff) << 8 | uVar14 >> 0x18) << (uVar9 & 7)) >>
                         (0x20 - uVar7 & 0xff);
              }
            }
            uVar6 = uVar6 + iVar3;
            local_38 = local_38 + 1;
            *local_38 = uVar17;
            iVar16 = iVar16 + 1;
            if (uVar10 <= uVar6) {
              uVar6 = uVar10;
            }
            *(uint *)(param_1 + 0x4f0) = uVar6;
          } while (iVar16 < *(int *)(iVar20 + 0x490));
        }
      }
      else if (0 < *(int *)(iVar20 + 0x490)) {
        puVar21 = (uint *)(&DAT_00089568 + param_1);
        iVar16 = 0;
        do {
          iVar11 = *(int *)(iVar20 + 0x494);
          uVar17 = 0;
          iVar3 = iVar13;
          if (iVar11 != 0) {
            uVar17 = uVar6 & 7;
            uVar7 = iVar11 - 0x10;
            uVar14 = uVar6 >> 3;
            uVar9 = uVar6 + iVar11;
            iVar3 = iVar11;
            if (iVar11 < 0x1a) {
              uVar6 = uVar9;
              if (uVar10 <= uVar9) {
                uVar6 = uVar10;
              }
              uVar9 = *(uint *)(iVar4 + uVar14);
              uVar17 = ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                        uVar9 >> 0x18) << uVar17) >> (0x20U - iVar11 & 0xff);
            }
            else {
              uVar9 = uVar6 + 0x10;
              if (uVar10 <= uVar6 + 0x10) {
                uVar9 = uVar10;
              }
              uVar18 = *(uint *)(iVar4 + uVar14);
              *(uint *)(param_1 + 0x4f0) = uVar9;
              uVar14 = *(uint *)(iVar4 + (uVar9 >> 3));
              uVar6 = uVar7 + uVar9;
              if (uVar10 <= uVar7 + uVar9) {
                uVar6 = uVar10;
              }
              uVar17 = (((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 |
                          (uVar18 >> 0x10 & 0xff) << 8 | uVar18 >> 0x18) << uVar17) >> 0x10) <<
                       (uVar7 & 0xff) |
                       ((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 |
                         (uVar14 >> 0x10 & 0xff) << 8 | uVar14 >> 0x18) << (uVar9 & 7)) >>
                       (0x20 - uVar7 & 0xff);
            }
          }
          uVar6 = uVar6 + iVar3;
          puVar21 = puVar21 + 1;
          *puVar21 = uVar17;
          iVar16 = iVar16 + 1;
          if (uVar10 <= uVar6) {
            uVar6 = uVar10;
          }
          *(uint *)(param_1 + 0x4f0) = uVar6;
        } while (iVar16 < *(int *)(iVar20 + 0x490));
        goto LAB_0013f67e;
      }
      local_38 = (uint *)(&DAT_00089568 + param_1);
      uVar9 = uVar19 - uVar6;
      *local_38 = 1;
      break;
    case 1:
      piVar8 = (int *)(param_1 + 0x66cd4);
      iVar4 = param_1 + 0x13ec;
      do {
        if (*(int *)(iVar4 + 0x14) == 0) {
          if (*piVar8 != 0) {
            iVar4 = *piVar8;
          }
        }
        piVar8 = piVar8 + 1;
      } while (piVar8 != (int *)(param_1 + 0x66d54));
      if ((*(int *)(iVar4 + 0x480) == 0) && (*(int *)(iVar4 + 0x484) == 0)) {
        uVar10 = *(uint *)(param_1 + 0x4f8);
      }
      else {
        iVar13 = *(int *)(iVar4 + 0x498);
        if (iVar13 == 0) {
          uVar10 = *(uint *)(param_1 + 0x4f8);
          uVar17 = 0;
        }
        else if (iVar13 < 0x1a) {
          uVar10 = *(uint *)(param_1 + 0x4f8);
          uVar17 = *(uint *)(*(int *)(param_1 + 0x4e8) + (uVar19 >> 3));
          uVar6 = iVar13 + uVar19;
          if (uVar10 <= iVar13 + uVar19) {
            uVar6 = uVar10;
          }
          *(uint *)(param_1 + 0x4f0) = uVar6;
          uVar17 = ((uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
                    uVar17 >> 0x18) << (uVar19 & 7)) >> (0x20U - iVar13 & 0xff);
        }
        else {
          uVar10 = *(uint *)(param_1 + 0x4f8);
          uVar9 = iVar13 - 0x10;
          uVar17 = uVar19 + 0x10;
          if (uVar10 <= uVar19 + 0x10) {
            uVar17 = uVar10;
          }
          uVar7 = *(uint *)(*(int *)(param_1 + 0x4e8) + (uVar19 >> 3));
          *(uint *)(param_1 + 0x4f0) = uVar17;
          uVar14 = *(uint *)(*(int *)(param_1 + 0x4e8) + (uVar17 >> 3));
          uVar6 = uVar9 + uVar17;
          if (uVar10 <= uVar9 + uVar17) {
            uVar6 = uVar10;
          }
          *(uint *)(param_1 + 0x4f0) = uVar6;
          uVar17 = (((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                     uVar7 >> 0x18) << (uVar19 & 7)) >> 0x10) << (uVar9 & 0xff) |
                   ((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                    uVar14 >> 0x18) << (uVar17 & 7)) >> (0x20 - uVar9 & 0xff);
        }
        iVar13 = *(int *)(iVar4 + 0x49c);
        *(uint *)(&DAT_00089528 + param_1) = uVar17;
        uVar17 = 0;
        if (iVar13 != 0) {
          if (iVar13 < 0x1a) {
            uVar17 = iVar13 + uVar6;
            uVar7 = uVar6 >> 3;
            uVar9 = uVar6 & 7;
            uVar6 = uVar17;
            if (uVar10 <= uVar17) {
              uVar6 = uVar10;
            }
            uVar17 = *(uint *)(*(int *)(param_1 + 0x4e8) + uVar7);
            *(uint *)(param_1 + 0x4f0) = uVar6;
            uVar17 = ((uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8
                      | uVar17 >> 0x18) << uVar9) >> (0x20U - iVar13 & 0xff);
          }
          else {
            uVar9 = uVar6 & 7;
            uVar7 = iVar13 - 0x10;
            uVar17 = uVar6 + 0x10;
            if (uVar10 <= uVar6 + 0x10) {
              uVar17 = uVar10;
            }
            uVar14 = *(uint *)(*(int *)(param_1 + 0x4e8) + (uVar6 >> 3));
            *(uint *)(param_1 + 0x4f0) = uVar17;
            uVar18 = *(uint *)(*(int *)(param_1 + 0x4e8) + (uVar17 >> 3));
            uVar6 = uVar17 + uVar7;
            if (uVar10 <= uVar17 + uVar7) {
              uVar6 = uVar10;
            }
            uVar17 = (((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8
                       | uVar14 >> 0x18) << uVar9) >> 0x10) << (uVar7 & 0xff) |
                     ((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8
                      | uVar18 >> 0x18) << (uVar17 & 7)) >> (0x20 - uVar7 & 0xff);
            *(uint *)(param_1 + 0x4f0) = uVar6;
          }
        }
        *(uint *)(&DAT_00089524 + param_1) = uVar17;
      }
      if (*(int *)(iVar4 + 0x488) == 0) {
        uVar9 = uVar19 - uVar6;
      }
      else {
        iVar13 = *(int *)(param_1 + 0x4e8);
        uVar7 = uVar6 & 7;
        uVar9 = uVar6 + 4;
        uVar17 = *(uint *)(iVar13 + (uVar6 >> 3));
        puVar21 = (uint *)(&DAT_00089520 + param_1);
        uVar6 = uVar9;
        if (uVar10 <= uVar9) {
          uVar6 = uVar10;
        }
        *(uint *)(param_1 + 0x4f0) = uVar6;
        *(undefined4 *)(&DAT_00089520 + param_1) = 0;
        uVar17 = ((uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
                  uVar17 >> 0x18) << uVar7) >> 0x1c;
        *(uint *)(&DAT_000894f8 + param_1) = uVar17;
        if (8 < uVar17) {
          return -0x41444e49;
        }
        bVar2 = (&DAT_004460c4)[uVar17];
        if (bVar2 != 0) {
          uVar9 = 0;
          do {
            uVar18 = uVar6 + 1;
            uVar7 = *(uint *)(iVar13 + (uVar6 >> 3));
            uVar14 = uVar6 & 7;
            uVar6 = uVar18;
            if (uVar10 <= uVar18) {
              uVar6 = uVar10;
            }
            *(uint *)(param_1 + 0x4f0) = uVar6;
            if ((int)((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                      uVar7 >> 0x18) << uVar14) < 0) {
              uVar14 = *(uint *)(iVar13 + (uVar6 >> 3));
              uVar7 = uVar6 + 2;
              if (uVar10 <= uVar6 + 2) {
                uVar7 = uVar10;
              }
              uVar18 = uVar7 + 1;
              if (uVar10 <= uVar7 + 1) {
                uVar18 = uVar10;
              }
              uVar7 = uVar18 + 5;
              if (uVar10 <= uVar18 + 5) {
                uVar7 = uVar10;
              }
              uVar18 = uVar7 + 1;
              if (uVar10 <= uVar7 + 1) {
                uVar18 = uVar10;
              }
              uVar22 = uVar18 + 1;
              if (uVar10 <= uVar18 + 1) {
                uVar22 = uVar10;
              }
              *puVar21 = 1 << (((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 |
                                 (uVar14 >> 0x10 & 0xff) << 8 | uVar14 >> 0x18) << (uVar6 & 7)) >>
                              0x1e) | *puVar21;
              uVar6 = uVar22 + 1;
              if (uVar10 <= uVar22 + 1) {
                uVar6 = uVar10;
              }
              *(uint *)(param_1 + 0x4f0) = uVar7;
              uVar18 = *(uint *)(iVar13 + (uVar7 >> 3));
              uVar14 = uVar6 + 8;
              if (uVar10 <= uVar6 + 8) {
                uVar14 = uVar10;
              }
              *(uint *)(param_1 + 0x4f0) = uVar14;
              if ((int)((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 |
                         (uVar18 >> 0x10 & 0xff) << 8 | uVar18 >> 0x18) << (uVar7 & 7)) < 0) {
                uVar7 = uVar14 + 6;
                if (uVar10 <= uVar14 + 6) {
                  uVar7 = uVar10;
                }
                uVar6 = uVar7 + 6;
                if (uVar10 <= uVar7 + 6) {
                  uVar6 = uVar10;
                }
LAB_0013fd10:
                uVar6 = uVar6 + 5;
                if (uVar10 <= uVar6) {
                  uVar6 = uVar10;
                }
              }
              else {
                uVar7 = *(uint *)(iVar13 + (uVar14 >> 3));
                uVar6 = uVar14 + 1;
                if (uVar10 <= uVar14 + 1) {
                  uVar6 = uVar10;
                }
                if ((int)((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8
                          | uVar7 >> 0x18) << (uVar14 & 7)) < 0) {
                  uVar7 = uVar6 + 6;
                  if (uVar10 <= uVar6 + 6) {
                    uVar7 = uVar10;
                  }
                  *(uint *)(param_1 + 0x4f0) = uVar7;
                  uVar14 = *(uint *)(iVar13 + (uVar7 >> 3));
                  uVar6 = uVar7 + 1;
                  if (uVar10 <= uVar7 + 1) {
                    uVar6 = uVar10;
                  }
                  if ((int)((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 |
                             (uVar14 >> 0x10 & 0xff) << 8 | uVar14 >> 0x18) << (uVar7 & 7)) < 0) {
                    uVar7 = uVar6 + 6;
                    if (uVar10 <= uVar6 + 6) {
                      uVar7 = uVar10;
                    }
                    *(uint *)(param_1 + 0x4f0) = uVar7;
                    uVar14 = *(uint *)(iVar13 + (uVar7 >> 3));
                    uVar6 = uVar7 + 1;
                    if (uVar10 <= uVar7 + 1) {
                      uVar6 = uVar10;
                    }
                    if ((int)((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 |
                               (uVar14 >> 0x10 & 0xff) << 8 | uVar14 >> 0x18) << (uVar7 & 7)) < 0)
                    goto LAB_0013fd10;
                  }
                }
              }
              *(uint *)(param_1 + 0x4f0) = uVar6;
              if (0 < *(int *)(iVar4 + 0x48c)) {
                uVar6 = uVar6 + *(int *)(iVar4 + 0x48c);
                if (uVar10 <= uVar6) {
                  uVar6 = uVar10;
                }
                *(uint *)(param_1 + 0x4f0) = uVar6;
              }
            }
            uVar9 = uVar9 + 1;
          } while (bVar2 != uVar9);
        }
        if (*(int *)(*(int *)(param_1 + 4) + 0x2b0) << 0x1f < 0) {
          av_log(*(int *)(param_1 + 4),0x30,"ct_type:%X pic_struct:%d\n",*puVar21,uVar17);
          goto LAB_0013f756;
        }
        uVar9 = uVar19 - uVar6;
      }
      break;
    default:
      av_log(*(undefined4 *)(param_1 + 4),0x30,"unknown SEI type %d\n",iVar13);
      uVar6 = *(uint *)(param_1 + 0x4f0);
      iVar12 = *(int *)(param_1 + 0x4f4);
      uVar10 = *(uint *)(param_1 + 0x4f8);
LAB_0013f5da:
      uVar9 = uVar19 - uVar6;
      break;
    case 4:
      if ((int)uVar5 < 7) {
        return -1;
      }
      uVar10 = *(uint *)(param_1 + 0x4f8);
      iVar4 = *(int *)(param_1 + 0x4e8);
      iVar13 = uVar5 - 7;
      uVar17 = uVar19 + 8;
      if (uVar10 <= uVar19 + 8) {
        uVar17 = uVar10;
      }
      uVar9 = uVar17 + 0x10;
      if (uVar10 <= uVar17 + 0x10) {
        uVar9 = uVar10;
      }
      *(uint *)(param_1 + 0x4f0) = uVar9;
      uVar17 = uVar9 + 0x10;
      if (uVar10 <= uVar9 + 0x10) {
        uVar17 = uVar10;
      }
      uVar7 = *(uint *)(iVar4 + (uVar9 >> 3));
      *(uint *)(param_1 + 0x4f0) = uVar17;
      uVar14 = *(uint *)(iVar4 + (uVar17 >> 3));
      uVar6 = uVar17 + 0x10;
      if (uVar10 <= uVar17 + 0x10) {
        uVar6 = uVar10;
      }
      if (((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
           uVar7 >> 0x18) << (uVar9 & 7) & 0xffff0000 |
          ((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
           uVar14 >> 0x18) << (uVar17 & 7)) >> 0x10) == 0x44544731) {
        if (iVar13 == 0) {
          *(uint *)(param_1 + 0x4f0) = uVar6;
          return -1;
        }
        uVar17 = uVar6 + 1;
        if (uVar10 <= uVar6 + 1) {
          uVar17 = uVar10;
        }
        *(uint *)(param_1 + 0x4f0) = uVar17;
        uVar9 = uVar17 + 1;
        if (uVar10 <= uVar17 + 1) {
          uVar9 = uVar10;
        }
        uVar7 = *(uint *)(iVar4 + (uVar17 >> 3));
        uVar6 = uVar9 + 6;
        if (uVar10 <= uVar9 + 6) {
          uVar6 = uVar10;
        }
        if (-1 < (int)((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                       uVar7 >> 0x18) << (uVar17 & 7))) goto LAB_0013f96a;
        if (iVar13 == 1) {
          *(uint *)(param_1 + 0x4f0) = uVar6;
          return -1;
        }
        uVar17 = uVar6 + 4;
        if (uVar10 <= uVar6 + 4) {
          uVar17 = uVar10;
        }
        *(uint *)(param_1 + 0x4f0) = uVar17;
        uVar9 = *(uint *)(iVar4 + (uVar17 >> 3));
        uVar6 = uVar17 + 4;
        if (uVar10 <= uVar17 + 4) {
          uVar6 = uVar10;
        }
        *(uint *)(param_1 + 0x4f0) = uVar6;
        *(uint *)(*(int *)(param_1 + 4) + 0x110) =
             ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
              uVar9 >> 0x18) << (uVar17 & 7)) >> 0x1c;
        uVar6 = *(uint *)(param_1 + 0x4f0);
        uVar10 = *(uint *)(param_1 + 0x4f8);
        uVar9 = uVar19 - uVar6;
      }
      else {
        uVar6 = uVar6 + iVar13 * 8;
        if (uVar10 <= uVar6) {
          uVar6 = uVar10;
        }
        uVar9 = uVar19 - uVar6;
      }
      break;
    case 5:
      iVar12 = FUN_0013f2fc(param_1,uVar5);
      if (iVar12 < 0) {
        return iVar12;
      }
      goto LAB_0013f756;
    case 6:
      uVar10 = *(uint *)(param_1 + 0x4f8);
      uVar17 = *(uint *)(*(int *)(param_1 + 0x4e8) + (uVar19 >> 3));
      uVar17 = (uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
               uVar17 >> 0x18) << (uVar19 & 7);
      if (uVar17 < 0x8000000) {
        uVar6 = (0x1f - LZCOUNT(uVar17 | 1)) * 2 - 0x1f;
        uVar9 = (uVar19 + 0x20) - uVar6;
        uVar7 = (uVar17 >> (uVar6 & 0xff)) - 1;
        if (uVar10 <= uVar9) {
          uVar9 = uVar10;
        }
      }
      else {
        uVar7 = (uint)(byte)(&DAT_0043fcb8)[uVar17 >> 0x17];
        uVar9 = (byte)(&DAT_0043feb8)[uVar17 >> 0x17] + uVar19;
        if (uVar10 <= (byte)(&DAT_0043feb8)[uVar17 >> 0x17] + uVar19) {
          uVar9 = uVar10;
        }
      }
      iVar4 = *(int *)(param_1 + 4);
      uVar6 = uVar9 + 4;
      if (uVar10 <= uVar9 + 4) {
        uVar6 = uVar10;
      }
      *(uint *)(&DAT_0008952c + param_1) = uVar7;
      *(uint *)(param_1 + 0x4f0) = uVar6;
      if (*(int *)(iVar4 + 0x2b0) << 0x1f < 0) {
        av_log(iVar4,0x30,"sei_recovery_frame_cnt: %d\n",uVar7);
        uVar6 = *(uint *)(param_1 + 0x4f0);
        iVar12 = *(int *)(param_1 + 0x4f4);
        uVar10 = *(uint *)(param_1 + 0x4f8);
      }
      uVar9 = uVar19 - uVar6;
      *(undefined4 *)(&DAT_00089554 + param_1) = 1;
      break;
    case 0x2d:
      iVar4 = *(int *)(param_1 + 0x4e8);
      uVar10 = *(uint *)(param_1 + 0x4f8);
      uVar17 = *(uint *)(iVar4 + (uVar19 >> 3));
      uVar17 = (uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
               uVar17 >> 0x18) << (uVar19 & 7);
      if (uVar17 < 0x8000000) {
        uVar6 = (0x1f - LZCOUNT(uVar17 | 1)) * 2 - 0x1f;
        uVar9 = (uVar19 + 0x20) - uVar6;
        uVar17 = (uVar17 >> (uVar6 & 0xff)) - 1;
        if (uVar10 <= uVar9) {
          uVar9 = uVar10;
        }
        *(uint *)(param_1 + 0x4f0) = uVar9;
      }
      else {
        uVar9 = uVar19 + (byte)(&DAT_0043feb8)[uVar17 >> 0x17];
        if (uVar10 <= uVar19 + (byte)(&DAT_0043feb8)[uVar17 >> 0x17]) {
          uVar9 = uVar10;
        }
        *(uint *)(param_1 + 0x4f0) = uVar9;
        uVar17 = (uint)(byte)(&DAT_0043fcb8)[uVar17 >> 0x17];
      }
      uVar6 = uVar9 >> 3;
      uVar7 = uVar9 & 7;
      *(uint *)(&DAT_00089534 + param_1) = uVar17;
      if ((int)uVar9 < (int)uVar10) {
        uVar9 = uVar9 + 1;
      }
      bVar2 = *(byte *)(iVar4 + uVar6);
      *(uint *)(param_1 + 0x4f0) = uVar9;
      uVar7 = -((int)(((uint)bVar2 << uVar7) << 0x18) >> 0x1f);
      *(uint *)(&DAT_00089538 + param_1) = uVar7;
      *(uint *)(&DAT_00089500 + param_1) = uVar7 ^ 1;
      if (uVar7 == 0) {
        uVar14 = *(uint *)(iVar4 + (uVar9 >> 3));
        uVar6 = uVar9 + 7;
        if (uVar10 <= uVar9 + 7) {
          uVar6 = uVar10;
        }
        *(uint *)(param_1 + 0x4f0) = uVar6;
        uVar22 = uVar6 & 7;
        uVar18 = uVar6;
        if ((int)uVar6 < (int)uVar10) {
          uVar18 = uVar6 + 1;
        }
        uVar14 = ((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                  uVar14 >> 0x18) << (uVar9 & 7)) >> 0x19;
        *(uint *)(&DAT_00089504 + param_1) = uVar14;
        *(uint *)(&DAT_0008953c + param_1) = uVar14;
        uVar9 = uVar6 >> 3;
        if ((int)uVar6 < (int)uVar10) {
          uVar9 = uVar18 >> 3;
        }
        bVar2 = *(byte *)(iVar4 + (uVar6 >> 3));
        *(uint *)(param_1 + 0x4f0) = uVar18;
        uVar15 = (uint)bVar2 << uVar22;
        if ((int)uVar6 < (int)uVar10) {
          uVar22 = uVar18 & 7;
        }
        uVar15 = (uVar15 & 0xff) >> 7;
        *(uint *)(&DAT_0008950c + param_1) = uVar15;
        *(uint *)(&DAT_00089548 + param_1) = uVar15;
        uVar9 = *(uint *)(iVar4 + uVar9);
        uVar15 = uVar15 ^ 1;
        uVar6 = uVar18 + 6;
        if (uVar10 <= uVar18 + 6) {
          uVar6 = uVar10;
        }
        if (uVar14 == 5) {
          uVar15 = 0;
        }
        uVar14 = uVar6 + 6;
        if (uVar10 <= uVar6 + 6) {
          uVar14 = uVar10;
        }
        uVar6 = ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                 uVar9 >> 0x18) << uVar22) >> 0x1a;
        *(uint *)(&DAT_00089508 + param_1) = uVar6;
        *(uint *)(&DAT_00089544 + param_1) = uVar6;
        uVar6 = uVar14;
        if ((uVar15 != 0) && (uVar6 = uVar14 + 0x10, uVar10 <= uVar14 + 0x10)) {
          uVar6 = uVar10;
        }
        uVar14 = uVar6 + 8;
        if (uVar10 <= uVar6 + 8) {
          uVar14 = uVar10;
        }
        *(uint *)(param_1 + 0x4f0) = uVar14;
        uVar6 = *(uint *)(iVar4 + (uVar14 >> 3));
        uVar6 = (uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                uVar6 >> 0x18) << (uVar14 & 7);
        if (uVar6 < 0x8000000) {
          uVar18 = (0x1f - LZCOUNT(uVar6 | 1)) * 2 - 0x1f;
          uVar9 = (uVar14 + 0x20) - uVar18;
          uVar18 = (uVar6 >> (uVar18 & 0xff)) - 1;
          if (uVar10 <= uVar9) {
            uVar9 = uVar10;
          }
        }
        else {
          uVar18 = (uint)(byte)(&DAT_0043fcb8)[uVar6 >> 0x17];
          uVar9 = (byte)(&DAT_0043feb8)[uVar6 >> 0x17] + uVar14;
          if (uVar10 <= (byte)(&DAT_0043feb8)[uVar6 >> 0x17] + uVar14) {
            uVar9 = uVar10;
          }
        }
        *(uint *)(&DAT_00089540 + param_1) = uVar18;
      }
      uVar6 = uVar9 + 1;
      if (uVar10 <= uVar9 + 1) {
        uVar6 = uVar10;
      }
      *(uint *)(param_1 + 0x4f0) = uVar6;
      if (-1 < *(int *)(*(int *)(param_1 + 4) + 0x2b0) << 0x1f) goto LAB_0013f5da;
      av_log(*(int *)(param_1 + 4),0x30,"SEI FPA %d %d %d %d %d %d\n",uVar17,uVar7,
             *(undefined4 *)(&DAT_0008953c + param_1),*(undefined4 *)(&DAT_00089548 + param_1),
             *(undefined4 *)(&DAT_00089544 + param_1),*(undefined4 *)(&DAT_00089540 + param_1));
LAB_0013f756:
      uVar6 = *(uint *)(param_1 + 0x4f0);
      uVar10 = *(uint *)(param_1 + 0x4f8);
      iVar12 = *(int *)(param_1 + 0x4f4);
      uVar9 = uVar19 - uVar6;
      break;
    case 0x2f:
      iVar4 = *(int *)(param_1 + 0x4e8);
      uVar10 = *(uint *)(param_1 + 0x4f8);
      uVar9 = uVar19 & 7;
      bVar2 = *(byte *)(iVar4 + (uVar19 >> 3));
      if ((int)uVar19 < (int)uVar10) {
        uVar6 = uVar19 + 1;
      }
      *(uint *)(param_1 + 0x4f0) = uVar6;
      if ((int)uVar10 <= (int)uVar19) {
        uVar17 = uVar6;
      }
      if ((int)uVar19 < (int)uVar10) {
        uVar17 = uVar6;
      }
      uVar7 = -((int)(((uint)bVar2 << uVar9) << 0x18) >> 0x1f);
      if ((int)uVar19 < (int)uVar10) {
        uVar9 = 0xffffffff;
      }
      if ((int)uVar10 <= (int)uVar19) {
        uVar9 = 0;
      }
      *(uint *)(&DAT_00089510 + param_1) = uVar7 ^ 1;
      if (uVar7 == 0) {
        uVar9 = uVar6 >> 3;
        uVar14 = uVar6 & 7;
        uVar7 = ((uint)*(byte *)(iVar4 + uVar9) << uVar14 & 0xff) >> 7;
        if ((int)uVar6 < (int)uVar10) {
          uVar18 = uVar6 + 1;
          *(uint *)(param_1 + 0x4f0) = uVar18;
          *(uint *)(&DAT_00089518 + param_1) = uVar7;
          uVar9 = uVar18 >> 3;
          uVar14 = uVar18 & 7;
          if ((int)uVar18 < (int)uVar10) {
            uVar17 = uVar17 + 2;
          }
          pbVar1 = (byte *)(iVar4 + uVar9);
          if ((int)uVar18 < (int)uVar10) {
            uVar9 = uVar17 >> 3;
          }
          else {
            uVar17 = uVar18;
          }
          uVar7 = (uint)*pbVar1 << uVar14;
          uVar6 = uVar17;
          if ((int)uVar18 < (int)uVar10) {
            uVar14 = uVar17 & 7;
          }
        }
        else {
          *(uint *)(&DAT_00089518 + param_1) = uVar7;
          uVar7 = (uint)*(byte *)(iVar4 + uVar9) << uVar14;
        }
        *(uint *)(param_1 + 0x4f0) = uVar6;
        *(uint *)(&DAT_0008951c + param_1) = (uVar7 & 0xff) >> 7;
        uVar9 = *(uint *)(iVar4 + uVar9);
        uVar6 = uVar17 + 0x10;
        if (uVar10 <= uVar17 + 0x10) {
          uVar6 = uVar10;
        }
        *(uint *)(param_1 + 0x4f0) = uVar6;
        *(uint *)(&DAT_00089514 + param_1) =
             ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
              uVar9 >> 0x18) << uVar14) >> 0x10;
        uVar17 = *(uint *)(iVar4 + (uVar6 >> 3));
        uVar17 = (uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
                 uVar17 >> 0x18) << (uVar6 & 7);
        if (uVar17 < 0x8000000) {
          uVar9 = uVar6 + (0x1f - LZCOUNT(uVar17 | 1)) * -2 + 0x3f;
          if (uVar10 <= uVar9) {
            uVar9 = uVar10;
          }
        }
        else {
          uVar9 = uVar6 + (byte)(&DAT_0043feb8)[uVar17 >> 0x17];
          if (uVar10 <= uVar6 + (byte)(&DAT_0043feb8)[uVar17 >> 0x17]) {
            uVar9 = uVar10;
          }
        }
        uVar6 = uVar9 + 1;
        if (uVar10 <= uVar9 + 1) {
          uVar6 = uVar10;
        }
LAB_0013f96a:
        uVar9 = uVar19 - uVar6;
      }
    }
    iVar4 = uVar5 * 8 + uVar9;
    if (iVar4 < (int)-uVar6) {
      uVar19 = 0;
      *(undefined4 *)(param_1 + 0x4f0) = 0;
      iVar4 = iVar12;
      goto LAB_0013f48a;
    }
    iVar13 = uVar10 - uVar6;
    if (iVar4 < iVar13) {
      iVar13 = iVar4;
    }
    uVar19 = uVar6 + iVar13;
    if ((-uVar19 & 7) == 0) {
      *(uint *)(param_1 + 0x4f0) = uVar19;
      iVar4 = iVar12 - uVar19;
      goto LAB_0013f48a;
    }
    uVar19 = uVar19 + (-uVar19 & 7);
    if (uVar10 <= uVar19) {
      uVar19 = uVar10;
    }
    *(uint *)(param_1 + 0x4f0) = uVar19;
  } while( true );
}
