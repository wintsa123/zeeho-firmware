// 功能：实现 avpriv_dv_produce_packet：中止执行流程或报告断言失败；调用 av_dv_frame_profile、av_log、avformat_new_stream、avpriv_set_pts_info、av_init_packet，使用字符串 "stype %d is invalid "，并访问全局量 LAB_000380ec，根据条件分支处理。
// 名称：avpriv_dv_produce_packet
// 地址：0x37e88
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int avpriv_dv_produce_packet(int *param_1,int param_2,int param_3,int param_4,undefined8 param_5)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  short sVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int extraout_r1;
  uint uVar10;
  char *pcVar11;
  uint uVar12;
  int iVar13;
  undefined4 *puVar14;
  char *pcVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  int *piVar24;
  int iVar25;
  int iVar26;
  bool bVar27;
  undefined8 uVar28;
  undefined4 local_98;
  int local_70;
  uint local_64;
  int local_54 [4];
  undefined8 local_44;
  int *local_3c;
  int *local_38;
  undefined4 uStack_34;

  local_44 = 0;
  local_3c = (int *)0x0;
  local_38 = (int *)0x0;
  uStack_34 = 0;
  if (param_4 < 0x1e0) {
    return -1;
  }
  iVar6 = av_dv_frame_profile(*param_1,param_3,param_4);
  *param_1 = iVar6;
  if (iVar6 == 0) {
    return -1;
  }
  if (param_4 < *(int *)(iVar6 + 8)) {
    return -1;
  }
  pcVar15 = (char *)(param_3 + 0x10e3);
  if (*(char *)(param_3 + 0x10e3) == 'P') {
    pcVar11 = pcVar15;
LAB_000380ec:
    bVar1 = pcVar11[4];
    uVar21 = (bVar1 & 0x3f) >> 3;
    uVar10 = (byte)pcVar11[3] & 0x1f;
    if (uVar21 < 3) {
      if ((pcVar11[3] & 0x1cU) != 0) {
        av_log(param_1[1],0x10,"stype %d is invalid\n",uVar10);
        iVar6 = *param_1;
        param_1[0x2058] = 0;
        local_64 = 0;
        goto LAB_00037f78;
      }
      bVar2 = pcVar11[1];
      uVar23 = bVar1 & 7;
      if ((bVar1 & 7) != 0) {
        uVar23 = 1;
      }
      local_54[0] = 1;
      local_54[1] = 0;
      local_54[2] = 2;
      local_54[3] = 4;
      iVar16 = local_54[uVar10];
      if (iVar16 == 1) {
        uVar23 = uVar23 & 1;
      }
      else {
        uVar23 = 0;
      }
      if (uVar23 == 0) {
        if (0 < iVar16) goto LAB_00038140;
        iVar16 = 0;
      }
      else {
        if (uVar21 == 2) {
          iVar16 = 2;
        }
        else {
          iVar16 = 1;
        }
LAB_00038140:
        piVar24 = (int *)param_1[3];
        if (piVar24 == (int *)0x0) {
          iVar6 = avformat_new_stream(param_1[1],0);
          param_1[3] = iVar6;
          if (iVar6 != 0) {
            avpriv_set_pts_info(iVar6,0x40,1,30000);
            iVar6 = *(int *)(param_1[3] + 8);
            *(undefined4 *)(iVar6 + 0x30) = 0x10000;
            *(undefined4 *)(iVar6 + 8) = 1;
            av_init_packet(param_1 + 8);
            param_1[0xf] = 0;
            piVar24 = (int *)param_1[3];
            param_1[0xe] = (int)(param_1 + 0x58);
            iVar6 = *piVar24;
            param_1[0x11] = param_1[0x11] | 1;
            param_1[0x10] = iVar6;
            goto LAB_0003814e;
          }
          iVar16 = 0;
        }
        else {
LAB_0003814e:
          iVar6 = piVar24[2];
          iVar18 = *(int *)(&DAT_000b25a8 + uVar21 * 4);
          *(undefined8 *)(iVar6 + 0x1c0) = 3;
          *(undefined4 *)(iVar6 + 0x1a0) = 2;
          iVar20 = iVar18 << 5;
          *(int *)(iVar6 + 0x19c) = iVar18;
          *(int *)(iVar6 + 0x48) = iVar20;
          piVar24[0xc] = 0;
          piVar24[0xd] = 0;
          if (iVar16 != 1) {
            piVar24 = (int *)param_1[4];
            if (piVar24 == (int *)0x0) {
              iVar6 = avformat_new_stream(param_1[1],0);
              param_1[4] = iVar6;
              if (iVar6 == 0) {
                iVar16 = 1;
                goto LAB_0003822a;
              }
              avpriv_set_pts_info(iVar6,0x40,1,30000);
              iVar6 = *(int *)(param_1[4] + 8);
              *(undefined4 *)(iVar6 + 8) = 1;
              *(undefined4 *)(iVar6 + 0x30) = 0x10000;
              av_init_packet();
              param_1[0x23] = 0;
              piVar24 = (int *)param_1[4];
              param_1[0x22] = (int)(param_1 + 0x858);
              iVar6 = *piVar24;
              param_1[0x25] = param_1[0x25] | 1;
              param_1[0x24] = iVar6;
            }
            iVar6 = piVar24[2];
            *(int *)(iVar6 + 0x19c) = iVar18;
            *(int *)(iVar6 + 0x48) = iVar20;
            *(undefined4 *)(iVar6 + 0x1c0) = 3;
            *(undefined4 *)(iVar6 + 0x1c4) = 0;
            *(undefined4 *)(iVar6 + 0x1a0) = 2;
            piVar24[0xc] = 0;
            piVar24[0xd] = 0;
            if (iVar16 != 2) {
              piVar24 = (int *)param_1[5];
              if (piVar24 == (int *)0x0) {
                iVar6 = avformat_new_stream(param_1[1],0);
                param_1[5] = iVar6;
                if (iVar6 == 0) {
                  iVar16 = 2;
                  goto LAB_0003822a;
                }
                avpriv_set_pts_info(iVar6,0x40,1,30000);
                iVar6 = *(int *)(param_1[5] + 8);
                *(undefined4 *)(iVar6 + 8) = 1;
                *(undefined4 *)(iVar6 + 0x30) = 0x10000;
                av_init_packet();
                param_1[0x37] = 0;
                piVar24 = (int *)param_1[5];
                param_1[0x36] = (int)(param_1 + 0x1058);
                iVar6 = *piVar24;
                param_1[0x39] = param_1[0x39] | 1;
                param_1[0x38] = iVar6;
              }
              iVar6 = piVar24[2];
              *(int *)(iVar6 + 0x19c) = iVar18;
              *(int *)(iVar6 + 0x48) = iVar20;
              *(undefined4 *)(iVar6 + 0x1a0) = 2;
              *(undefined4 *)(iVar6 + 0x1c0) = 3;
              *(undefined4 *)(iVar6 + 0x1c4) = 0;
              piVar24[0xc] = 0;
              piVar24[0xd] = 0;
              if (iVar16 != 3) {
                piVar24 = (int *)param_1[6];
                if (piVar24 == (int *)0x0) {
                  iVar6 = avformat_new_stream(param_1[1],0);
                  param_1[6] = iVar6;
                  iVar16 = 3;
                  if (iVar6 == 0) goto LAB_0003822a;
                  avpriv_set_pts_info(iVar6,0x40,1,30000);
                  iVar6 = *(int *)(param_1[6] + 8);
                  *(undefined4 *)(iVar6 + 0x30) = 0x10000;
                  *(undefined4 *)(iVar6 + 8) = 1;
                  av_init_packet(param_1 + 0x44);
                  param_1[0x4b] = 0;
                  piVar24 = (int *)param_1[6];
                  param_1[0x4a] = (int)(param_1 + 0x1858);
                  iVar6 = *piVar24;
                  param_1[0x4d] = param_1[0x4d] | 1;
                  param_1[0x4c] = iVar6;
                }
                iVar6 = piVar24[2];
                iVar16 = 4;
                *(int *)(iVar6 + 0x19c) = iVar18;
                *(int *)(iVar6 + 0x48) = iVar20;
                *(undefined4 *)(iVar6 + 0x1a0) = 2;
                *(undefined4 *)(iVar6 + 0x1c0) = 3;
                *(undefined4 *)(iVar6 + 0x1c4) = 0;
                piVar24[0xc] = 0;
                piVar24[0xd] = 0;
              }
            }
          }
        }
LAB_0003822a:
        iVar6 = *param_1;
      }
      iVar18 = *(int *)(iVar6 + (uVar21 + 0x12) * 4);
      param_1[0x2058] = iVar16;
      local_64 = ((bVar2 & 0x3f) + iVar18) * 4;
    }
    else {
      av_log(param_1[1],0x10,"Unrecognized audio sample rate index (%d)\n",uVar21);
      iVar6 = *param_1;
      iVar16 = param_1[0x2058];
      local_64 = 0;
    }
    if (iVar16 < 1) {
      if (iVar16 == 0) goto LAB_00037f78;
    }
    else {
      *(undefined8 *)(param_1 + 0x18) = param_5;
      iVar18 = param_1[0x205b] * 240000 + (int)((ulonglong)(uint)param_1[0x205a] * 240000 >> 0x20);
      local_98 = (undefined4)((ulonglong)(uint)param_1[0x205a] * 240000);
      if (iVar16 == 1) {
        iVar16 = *(int *)(param_1[3] + 8);
        param_1[0xf] = local_64;
        iVar16 = *(int *)(iVar16 + 0x48);
        uVar28 = FUN_000adbbc(local_98,iVar18,iVar16,iVar16 >> 0x1f);
        local_44 = CONCAT44(local_44._4_4_,param_1 + 0x58);
        *(undefined8 *)(param_1 + 10) = uVar28;
      }
      else {
        *(undefined8 *)(param_1 + 0x2c) = param_5;
        if (iVar16 != 2) {
          *(undefined8 *)(param_1 + 0x40) = param_5;
          if (iVar16 != 3) {
            *(undefined8 *)(param_1 + 0x54) = param_5;
          }
        }
        param_1[0xf] = local_64;
        iVar20 = *(int *)(*(int *)(param_1[3] + 8) + 0x48);
        uVar28 = FUN_000adbbc(local_98,iVar18,iVar20,iVar20 >> 0x1f);
        param_1[0x23] = local_64;
        iVar20 = *(int *)(*(int *)(param_1[4] + 8) + 0x48);
        *(undefined8 *)(param_1 + 10) = uVar28;
        uVar28 = FUN_000adbbc(local_98,iVar18,iVar20,iVar20 >> 0x1f);
        *(undefined8 *)(param_1 + 0x1e) = uVar28;
        if (iVar16 != 2) {
          param_1[0x37] = local_64;
          iVar20 = *(int *)(*(int *)(param_1[5] + 8) + 0x48);
          uVar28 = FUN_000adbbc(local_98,iVar18,iVar20,iVar20 >> 0x1f);
          *(undefined8 *)(param_1 + 0x32) = uVar28;
          if (iVar16 != 3) {
            param_1[0x4b] = local_64;
            iVar20 = *(int *)(*(int *)(param_1[6] + 8) + 0x48);
            uVar28 = FUN_000adbbc(local_98,iVar18,iVar20,iVar20 >> 0x1f);
            *(undefined8 *)(param_1 + 0x46) = uVar28;
          }
        }
        local_44 = CONCAT44(param_1 + 0x858,param_1 + 0x58);
        if ((iVar16 != 2) && (local_3c = param_1 + 0x1058, iVar16 != 3)) {
          local_38 = param_1 + 0x1858;
        }
      }
    }
    if ((((*(char *)(param_3 + 0x10e3) != 'P') &&
         (pcVar15 = (char *)(param_3 + 0x30c3), *(char *)(param_3 + 0x30c3) != 'P')) &&
        (pcVar15 = (char *)(param_3 + 0x6ea3), *(char *)(param_3 + 0x6ea3) != 'P')) &&
       (((pcVar15 = (char *)(param_3 + 0x8e83), *(char *)(param_3 + 0x8e83) != 'P' &&
         (pcVar15 = (char *)(param_3 + 0xcc63), *(char *)(param_3 + 0xcc63) != 'P')) &&
        ((((pcVar15 = (char *)(param_3 + 0xec43), *(char *)(param_3 + 0xec43) != 'P' &&
           ((pcVar15 = (char *)(param_3 + 0x12a23),
            *(char *)((int)&__DT_SYMTAB[0x185].st_size + param_3 + 3) != 'P' &&
            (pcVar15 = "avcodec_decode_video2" + param_3, "avcodec_decode_video2"[param_3] != 'P')))
           ) && (pcVar15 = (char *)(param_3 + 0x187e3),
                *(char *)((int)&__DT_REL[0x656].r_info + param_3 + 3) != 'P')) &&
         (pcVar15 = (char *)(param_3 + 0x1a7c3),
         *(char *)((int)&__DT_REL[0xa52].r_info + param_3 + 3) != 'P')))))) goto LAB_00037f78;
    bVar1 = pcVar15[4];
    uVar10 = (uint)bVar1;
    uVar21 = (uVar10 & 0x3f) >> 3;
    bVar27 = uVar21 == 2;
    if (uVar21 < 3) {
      bVar27 = (bVar1 & 6) == 0;
    }
    if (!bVar27) goto LAB_00037f78;
    uVar23 = 0;
    iVar20 = *(int *)(iVar6 + 0xc);
    iVar13 = *(int *)(iVar6 + 0x20);
    iVar16 = iVar20 / 2;
    iVar18 = (((byte)pcVar15[1] & 0x3f) + *(int *)(iVar6 + (uVar21 + 0x12) * 4)) * 4;
    if ((iVar13 == 0x2d0) && ((*(byte *)(param_3 + 1) & 0xc) == 0)) {
      uVar23 = 2;
    }
    iVar8 = *(int *)(iVar6 + 0x10);
    if ((uVar10 & 7) == 1) {
      iVar17 = 2;
    }
    else {
      iVar17 = 4;
    }
    if (iVar17 < (int)(uVar23 + iVar8)) {
      av_log(0,0x10,"too many dv pcm frames\n");
      iVar6 = *param_1;
      iVar13 = *(int *)(iVar6 + 0x20);
    }
    else if (0 < iVar8) {
      local_70 = 0;
      iVar13 = param_3;
      while( true ) {
        sVar5 = (short)uVar23;
        uVar21 = uVar23 + 1;
        uVar23 = uVar21 & 0xff;
        iVar17 = local_54[sVar5 + 4];
        if (iVar17 == 0) break;
        if (0 < iVar20) {
          iVar8 = 0;
          uVar23 = uVar21 & 0xff;
          do {
            iVar25 = iVar13 + 0x1e0;
            if (iVar16 == iVar8) {
              uVar21 = uVar10 & 1;
            }
            else {
              uVar21 = 0;
            }
            if (uVar21 != 0) {
              if (uVar23 == 4) {
                av_log(0,0,"Assertion %s failed at %s:%d\n","ipcm<4","libavformat/dv.c",0xa5);
                    /* WARNING: Subroutine does not return */
                abort();
              }
              sVar5 = (short)uVar23;
              uVar21 = uVar23 + 1;
              uVar23 = uVar21 & 0xff;
              iVar17 = local_54[sVar5 + 4];
              if (iVar17 == 0) goto LAB_00038676;
              uVar23 = uVar21 & 0xff;
            }
            iVar20 = 0;
            do {
              iVar22 = 8;
              do {
                if ((bVar1 & 7) == 0) {
                  iVar26 = *(int *)(iVar6 + 0x44) * (iVar22 + -8 >> 1) +
                           (uint)*(byte *)(*(int *)(iVar6 + 0x68) + iVar20 + iVar8 * 9);
                  if (iVar26 * 2 < iVar18) {
                    iVar9 = iVar26 * 2 + 1;
                    *(undefined1 *)(iVar17 + iVar26 * 2) = *(undefined1 *)(iVar25 + iVar22 + 1);
                    cVar3 = *(char *)(iVar25 + iVar22);
                    *(char *)(iVar17 + iVar9) = cVar3;
                    if ((cVar3 == -0x80) && (*(char *)(iVar17 + iVar26 * 2) == '\0')) {
                      *(char *)(iVar17 + iVar9) = (char)(uVar10 & 7);
                    }
                  }
                }
                else {
                  bVar4 = *(byte *)(iVar25 + iVar22);
                  bVar2 = *(byte *)(iVar25 + iVar22 + 2);
                  uVar21 = (uint)(bVar2 >> 4) | (uint)bVar4 << 4;
                  uVar19 = bVar2 & 0xf | (uint)*(byte *)(iVar25 + iVar22 + 1) << 4;
                  if (uVar21 == 0x800) {
                    uVar21 = 0;
                  }
                  else if (uVar21 < 0x800) {
                    if (((bVar4 >> 4) - 2 & 0xffff) < 0xc) {
                      uVar12 = (bVar4 >> 4) - 1;
                      uVar21 = uVar21 + (uVar12 & 0xffff) * -0x100 << (uVar12 & 0xff) & 0xffff;
                    }
                  }
                  else {
                    uVar21 = uVar21 | 0xf000;
                    if ((bVar4 >> 4) - 2 < 0xc) {
                      uVar12 = 0xe - (bVar4 >> 4);
                      uVar21 = (uVar21 + (uVar12 & 0xffff) * 0x100 + 1 << (uVar12 & 0xff)) - 1 &
                               0xffff;
                    }
                  }
                  if (uVar19 == 0x800) {
                    uVar19 = 0;
                  }
                  else {
                    if (0x7ff < uVar19) {
                      uVar19 = uVar19 | 0xf000;
                    }
                    uVar12 = (uVar19 & 0xfff) >> 8;
                    if (uVar12 - 2 < 0xc) {
                      if ((int)((uVar19 >> 8) << 0x1c) < 0) {
                        uVar19 = (uVar19 + (0xe - uVar12 & 0xffff) * 0x100 + 1 <<
                                 (0xe - uVar12 & 0xff)) - 1 & 0xffff;
                      }
                      else {
                        uVar19 = uVar19 + (uVar12 - 1 & 0xffff) * -0x100 << (uVar12 - 1 & 0xff) &
                                 0xffff;
                      }
                    }
                  }
                  FUN_000ad56c(iVar8,iVar16);
                  uVar12 = (iVar22 - 8U) / 3;
                  iVar26 = *(int *)(iVar6 + 0x44) * uVar12 +
                           (uint)*(byte *)(extraout_r1 * 9 + *(int *)(iVar6 + 0x68) + iVar20);
                  if (iVar26 * 2 < iVar18) {
                    *(char *)(iVar17 + iVar26 * 2) = (char)uVar21;
                    *(char *)(iVar26 * 2 + iVar17 + 1) = (char)(uVar21 >> 8);
                    iVar22 = iVar22 + 1;
                    iVar26 = *(int *)(iVar6 + 0x44) * uVar12 +
                             (uint)*(byte *)((extraout_r1 + iVar16) * 9 + *(int *)(iVar6 + 0x68) +
                                            iVar20);
                    *(char *)(iVar17 + iVar26 * 2) = (char)uVar19;
                    *(char *)(iVar17 + iVar26 * 2 + 1) = (char)(uVar19 >> 8);
                  }
                }
                iVar22 = iVar22 + 2;
              } while (iVar22 < 0x50);
              iVar20 = iVar20 + 1;
              iVar25 = iVar25 + 0x500;
            } while (iVar20 != 9);
            iVar20 = *(int *)(iVar6 + 0xc);
            iVar8 = iVar8 + 1;
            iVar13 = iVar13 + 12000;
          } while (iVar8 < iVar20);
          iVar25 = iVar13;
LAB_00038676:
          iVar8 = *(int *)(iVar6 + 0x10);
          iVar13 = iVar25;
        }
        local_70 = local_70 + 1;
        if (iVar8 <= local_70) break;
        if (uVar23 == 4) {
          av_log(0,0,"Assertion %s failed at %s:%d\n","ipcm<4","libavformat/dv.c",0x9b);
                    /* WARNING: Subroutine does not return */
          abort();
        }
      }
      iVar6 = *param_1;
      goto LAB_00037f78;
    }
  }
  else {
    pcVar11 = (char *)(param_3 + 0x30c3);
    if ((((((*(char *)(param_3 + 0x30c3) == 'P') ||
           (pcVar11 = (char *)(param_3 + 0x6ea3), *(char *)(param_3 + 0x6ea3) == 'P')) ||
          (pcVar11 = (char *)(param_3 + 0x8e83), *(char *)(param_3 + 0x8e83) == 'P')) ||
         ((pcVar11 = (char *)(param_3 + 0xcc63), *(char *)(param_3 + 0xcc63) == 'P' ||
          (pcVar11 = (char *)(param_3 + 0xec43), *(char *)(param_3 + 0xec43) == 'P')))) ||
        (pcVar11 = (char *)(param_3 + 0x12a23),
        *(char *)((int)&__DT_SYMTAB[0x185].st_size + param_3 + 3) == 'P')) ||
       (((pcVar11 = "avcodec_decode_video2" + param_3, "avcodec_decode_video2"[param_3] == 'P' ||
         (pcVar11 = (char *)(param_3 + 0x187e3),
         *(char *)((int)&__DT_REL[0x656].r_info + param_3 + 3) == 'P')) ||
        (pcVar11 = (char *)(param_3 + 0x1a7c3),
        *(char *)((int)&__DT_REL[0xa52].r_info + param_3 + 3) == 'P')))) goto LAB_000380ec;
    param_1[0x2058] = 0;
    local_64 = 0;
LAB_00037f78:
    iVar13 = *(int *)(iVar6 + 0x20);
  }
  if (iVar13 == 0x2d0) {
    uVar10 = *(byte *)(param_3 + 1) & 0xc;
    if ((*(byte *)(param_3 + 1) & 0xc) != 0) {
      param_1[0x4b] = 0;
      param_1[0x37] = 0;
      goto LAB_00037fa4;
    }
    param_1[0x23] = uVar10;
    param_1[0xf] = uVar10;
  }
  uVar10 = param_1[0x205a];
  param_1[0x205a] = uVar10 + local_64;
  param_1[0x205b] = param_1[0x205b] + ((int)local_64 >> 0x1f) + (uint)CARRY4(uVar10,local_64);
LAB_00037fa4:
  iVar16 = *(int *)(param_1[2] + 8);
  avpriv_set_pts_info(param_1[2],0x40,*(undefined4 *)(iVar6 + 0x14),*(undefined4 *)(iVar6 + 0x18));
  iVar6 = param_1[2];
  pcVar15 = (char *)(param_3 + 0x1c5);
  *(undefined4 *)(iVar6 + 0x5c) = *(undefined4 *)(iVar6 + 0x2c);
  *(undefined4 *)(iVar6 + 0x60) = *(undefined4 *)(iVar6 + 0x28);
  if (((((*(char *)(param_3 + 0x1c5) == 'a') ||
        (pcVar15 = (char *)(param_3 + 0x2fd8), *(char *)(param_3 + 0x2fd8) == 'a')) ||
       (pcVar15 = (char *)(param_3 + 0x5f85), *(char *)(param_3 + 0x5f85) == 'a')) ||
      (((pcVar15 = (char *)(param_3 + 0x8d98), *(char *)(param_3 + 0x8d98) == 'a' ||
        (pcVar15 = (char *)(param_3 + 0xbd45), *(char *)(param_3 + 0xbd45) == 'a')) ||
       ((pcVar15 = (char *)(param_3 + 0xeb58), *(char *)(param_3 + 0xeb58) == 'a' ||
        ((pcVar15 = (char *)(param_3 + 0x11b05), (&__DT_SYMTAB[0x93].st_other)[param_3] == 0x61 ||
         (pcVar15 = "pthread_cond_signal" + param_3 + 10, "pthread_cond_signal"[param_3 + 10] == 'a'
         )))))))) ||
     ((pcVar15 = (char *)(param_3 + 0x178c5),
      *(char *)((int)&__DT_REL[0x473].r_offset + param_3 + 1) == 'a' ||
      (pcVar15 = (char *)(param_3 + 0x1a6d8),
      *(char *)((int)&__DT_REL[0xa35].r_info + param_3) == 'a')))) {
    if ((pcVar15[2] & 7U) == 2) {
      uVar10 = 1;
    }
    else {
      uVar10 = (uint)((pcVar15[2] & 7U) == 7 && (*(byte *)(param_3 + 4) & 7) == 0);
    }
  }
  else {
    uVar10 = 0;
  }
  iVar20 = *param_1;
  local_54[0] = 8;
  puVar14 = (undefined4 *)(iVar20 + (uVar10 + 5) * 8);
  local_54[1] = 1;
  iVar18 = *(int *)(iVar20 + 8);
  uVar7 = puVar14[1];
  *(undefined4 *)(iVar6 + 0x50) = *puVar14;
  *(undefined4 *)(iVar6 + 0x54) = uVar7;
  uVar7 = av_rescale_q(iVar18,iVar18 >> 0x1f,8,1,*(undefined4 *)(iVar20 + 0x14),
                       *(undefined4 *)(iVar20 + 0x18));
  *(undefined4 *)(iVar16 + 0x48) = uVar7;
  av_init_packet(param_2);
  iVar6 = param_1[0x2059];
  uVar7 = *(undefined4 *)param_1[2];
  uVar28 = VectorShiftRight(CONCAT44(iVar6,iVar6),0x20);
  *(int *)(param_2 + 0x1c) = iVar18;
  *(undefined8 *)(param_2 + 0x40) = param_5;
  *(undefined4 *)(param_2 + 0x20) = uVar7;
  *(int *)(param_2 + 0x18) = param_3;
  *(undefined8 *)(param_2 + 8) = uVar28;
  *(uint *)(param_2 + 0x24) = *(uint *)(param_2 + 0x24) | 1;
  param_1[0x2059] = iVar6 + 1;
  return iVar18;
}
