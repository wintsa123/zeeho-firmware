// 功能：执行 CVSD 丢包隐藏处理：正常帧复制并更新历史，丢包帧利用历史做模式匹配、幅度匹配和余弦窗淡入淡出生成长度匹配的补偿 PCM。
// 名称：lib_cvsd_plc_process_data
// 地址：0x9203c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_cvsd_plc_process_data(int param_1,void *param_2,uint param_3,undefined8 *param_4)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined2 *puVar8;
  undefined8 *puVar9;
  undefined2 *puVar10;
  undefined8 *puVar11;
  size_t __n;
  float *pfVar12;
  uint uVar13;
  short *psVar14;
  short *psVar15;
  float *pfVar16;
  uint uVar17;
  bool bVar18;
  bool bVar19;
  uint in_fpscr;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 *local_3c;
  int local_38;

  uVar23 = DAT_0017bdee;
  if (param_3 == 0) {
    return;
  }
  DAT_0017c1cc = DAT_0017c1cc + 1;
  if (param_1 == 0) {
    if (DAT_0017c1b8 < 1) {
      iVar4 = 0;
LAB_000924ca:
      iVar6 = (iVar4 + 8) * 2;
      puVar7 = (undefined8 *)((int)param_4 + iVar6 + -0x10);
      puVar9 = (undefined8 *)(iVar6 + -0x10 + (int)param_2);
      if ((iVar4 < (int)param_3 && 8 < (param_3 - 1) - iVar4) &&
          ((undefined8 *)(iVar6 + (int)param_4) <= puVar9 ||
          (undefined8 *)((int)param_2 + iVar6) <= puVar7)) {
        uVar13 = param_3 - iVar4;
        if ((int)param_3 <= iVar4) {
          uVar13 = 1;
        }
        puVar11 = puVar9 + (uVar13 >> 3) * 2;
        do {
          uVar23 = *puVar9;
          uVar24 = puVar9[1];
          puVar9 = puVar9 + 2;
          *puVar7 = uVar23;
          puVar7[1] = uVar24;
          puVar7 = puVar7 + 2;
        } while (puVar9 != puVar11);
        iVar4 = iVar4 + (uVar13 & 0xfffffff8);
        if (uVar13 != (uVar13 & 0xfffffff8)) {
          iVar6 = iVar4 * 2;
          *(undefined2 *)((int)param_4 + iVar4 * 2) = *(undefined2 *)((int)param_2 + iVar4 * 2);
          if ((((iVar4 + 1 < (int)param_3) &&
               (*(undefined2 *)((int)param_4 + iVar6 + 2) =
                     *(undefined2 *)((int)param_2 + iVar6 + 2), iVar4 + 2 < (int)param_3)) &&
              (*(undefined2 *)((int)param_4 + iVar6 + 4) = *(undefined2 *)((int)param_2 + iVar6 + 4)
              , iVar4 + 3 < (int)param_3)) &&
             (((*(undefined2 *)((int)param_4 + iVar6 + 6) =
                     *(undefined2 *)((int)param_2 + iVar6 + 6), iVar4 + 4 < (int)param_3 &&
               (*(undefined2 *)((int)param_4 + iVar6 + 8) =
                     *(undefined2 *)((int)param_2 + iVar6 + 8), iVar4 + 5 < (int)param_3)) &&
              (*(undefined2 *)((int)param_4 + iVar6 + 10) =
                    *(undefined2 *)((int)param_2 + iVar6 + 10), iVar4 + 6 < (int)param_3)))) {
            *(undefined2 *)((int)param_4 + iVar6 + 0xc) =
                 *(undefined2 *)((int)param_2 + iVar6 + 0xc);
          }
        }
      }
      else {
        do {
          iVar4 = iVar4 + 1;
          *(undefined2 *)puVar7 = *(undefined2 *)puVar9;
          puVar7 = (undefined8 *)((int)puVar7 + 2);
          puVar9 = (undefined8 *)((int)puVar9 + 2);
        } while (iVar4 < (int)param_3);
      }
    }
    else {
      if (param_4 + 2 < (undefined8 *)((int)&DAT_0017bde6 + 1) || &DAT_0017bdf6 <= param_4) {
        *param_4 = DAT_0017bde6;
        param_4[1] = uVar23;
        uVar23 = DAT_0017bdfe;
        param_4[2] = DAT_0017bdf6;
        param_4[3] = uVar23;
        *(undefined2 *)(param_4 + 4) = (undefined2)DAT_0017be06;
        *(undefined2 *)((int)param_4 + 0x22) = DAT_0017be06._2_2_;
      }
      else {
        puVar8 = (undefined2 *)((int)param_4 + -2);
        puVar7 = &DAT_0017bde6;
        do {
          puVar9 = (undefined8 *)((int)puVar7 + 2);
          puVar8 = puVar8 + 1;
          *puVar8 = *(undefined2 *)puVar7;
          puVar7 = puVar9;
        } while (puVar9 != (undefined8 *)((int)&DAT_0017be06 + 4));
      }
      psVar15 = (short *)((int)param_2 + 0x22);
      puVar8 = (undefined2 *)((int)param_4 + 0x22);
      psVar14 = (short *)((int)&DAT_0017be06 + 2);
      pfVar12 = (float *)&DAT_000c0988;
      pfVar16 = (float *)&DAT_000c0968;
      do {
        psVar15 = psVar15 + 1;
        pfVar12 = pfVar12 + -1;
        psVar14 = psVar14 + 1;
        fVar21 = *pfVar16;
        pfVar16 = pfVar16 + 1;
        fVar20 = (float)VectorSignedToFloat((int)*psVar15,(byte)(in_fpscr >> 0x16) & 3);
        fVar22 = (float)VectorSignedToFloat((int)*psVar14,(byte)(in_fpscr >> 0x16) & 3);
        fVar20 = (float)VectorSignedToFloat((int)(short)(int)(fVar20 * *pfVar12 + fVar22 * fVar21),
                                            (byte)(in_fpscr >> 0x16) & 3);
        uVar3 = cvsd_plc_crop_sample(fVar20);
        puVar8 = puVar8 + 1;
        *puVar8 = uVar3;
      } while (pfVar12 != (float *)&DAT_000c0968);
      if (0x1a < (int)param_3) {
        iVar4 = 0x1a;
        goto LAB_000924ca;
      }
    }
    local_3c = param_4 + 2;
    if (param_3 - 1 < 9 || &DAT_0017bde6 < local_3c && param_4 < &DAT_0017bdf6) {
      puVar7 = &DAT_0017bde6;
      puVar9 = param_4;
      do {
        puVar11 = (undefined8 *)((int)puVar9 + 2);
        *(undefined2 *)puVar7 = *(undefined2 *)puVar9;
        puVar7 = (undefined8 *)((int)puVar7 + 2);
        puVar9 = puVar11;
      } while (puVar11 != (undefined8 *)((int)param_4 + param_3 * 2));
      if (param_3 + 7 < 0xf) {
        puVar8 = (undefined2 *)(param_3 * 2 + 0x17bb6e);
        puVar10 = (undefined2 *)0x17bb6e;
        do {
          puVar8 = puVar8 + 1;
          puVar10 = puVar10 + 1;
          *puVar10 = *puVar8;
        } while (puVar10 != &DAT_0017bde4);
        goto LAB_00092766;
      }
    }
    else {
      uVar13 = param_3 >> 3;
      DAT_0017bde6 = *param_4;
      DAT_0017bdee = param_4[1];
      if (uVar13 != 1) {
        DAT_0017bdf6 = *local_3c;
        DAT_0017bdfe = param_4[3];
        if (uVar13 != 2) {
          DAT_0017be06 = param_4[4];
          DAT_0017be0e = param_4[5];
          if (uVar13 != 3) {
            DAT_0017be16 = param_4[6];
            DAT_0017be1e = param_4[7];
            if (uVar13 != 4) {
              DAT_0017be26 = param_4[8];
              DAT_0017be2e = param_4[9];
              if (uVar13 != 5) {
                DAT_0017be36 = param_4[10];
                DAT_0017be3e = param_4[0xb];
                if (uVar13 != 6) {
                  DAT_0017be46 = param_4[0xc];
                  DAT_0017be4e = param_4[0xd];
                  if (uVar13 != 7) {
                    DAT_0017be56 = param_4[0xe];
                    DAT_0017be5e = param_4[0xf];
                    if (uVar13 != 8) {
                      DAT_0017be66 = param_4[0x10];
                      DAT_0017be6e = param_4[0x11];
                      if (uVar13 != 9) {
                        DAT_0017be76 = param_4[0x12];
                        DAT_0017be7e = param_4[0x13];
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      uVar13 = param_3 & 0xfffffff8;
      if (((param_3 != uVar13) &&
          (*(undefined2 *)((int)&DAT_0017bb70 + (uVar13 + 0x13b) * 2) =
                *(undefined2 *)((int)param_4 + uVar13 * 2), (int)(uVar13 + 1) < (int)param_3)) &&
         ((*(undefined2 *)((int)&DAT_0017bb70 + (uVar13 + 0x13c) * 2) =
                *(undefined2 *)((int)param_4 + uVar13 * 2 + 2), (int)(uVar13 + 2) < (int)param_3 &&
          ((((*(undefined2 *)((int)&DAT_0017bb70 + (uVar13 + 0x13d) * 2) =
                   *(undefined2 *)((int)param_4 + uVar13 * 2 + 4), (int)(uVar13 + 3) < (int)param_3
             && (*(undefined2 *)((int)&DAT_0017bb70 + (uVar13 + 0x13e) * 2) =
                      *(undefined2 *)((int)param_4 + uVar13 * 2 + 6),
                (int)(uVar13 + 4) < (int)param_3)) &&
            (*(undefined2 *)((int)&DAT_0017bb70 + (uVar13 + 0x13f) * 2) =
                  *(undefined2 *)((int)param_4 + uVar13 * 2 + 8), (int)(uVar13 + 5) < (int)param_3))
           && (*(undefined2 *)((int)&DAT_0017bb70 + (uVar13 + 0x140) * 2) =
                    *(undefined2 *)((int)param_4 + uVar13 * 2 + 10),
              (int)(uVar13 + 6) < (int)param_3)))))) {
        *(undefined2 *)((int)&DAT_0017bb70 + (uVar13 + 0x141) * 2) =
             *(undefined2 *)((int)param_4 + uVar13 * 2 + 0xc);
      }
    }
    puVar9 = &DAT_0017bb70;
    puVar7 = (undefined8 *)((int)&DAT_0017bb70 + param_3 * 2);
    do {
      uVar23 = *puVar7;
      uVar24 = puVar7[1];
      puVar7 = puVar7 + 2;
      *puVar9 = uVar23;
      puVar9[1] = uVar24;
      puVar9 = puVar9 + 2;
    } while (puVar9 != (undefined8 *)&DAT_0017bde0);
    DAT_0017bde0 = *(undefined2 *)((int)&DAT_0017bb70 + (param_3 + 0x138) * 2);
    DAT_0017bde2 = *(undefined2 *)((int)&DAT_0017bb70 + (param_3 + 0x139) * 2);
    DAT_0017bde4 = *(undefined2 *)((int)&DAT_0017bb70 + (param_3 + 0x13a) * 2);
LAB_00092766:
    DAT_0017c1b8 = 0;
    DAT_0017c1bc = DAT_0017c1bc + param_3;
    DAT_0017c1c0 = DAT_0017c1c0 + 1;
    return;
  }
  __n = param_3 * 2;
  memcpy(param_4,param_2,__n);
  if (DAT_0017c1bc < 0x13c) {
    memset(param_4,0,__n);
    return;
  }
  DAT_0017c1b8 = DAT_0017c1b8 + 1;
  if (DAT_0017c1d0 < DAT_0017c1b8) {
    DAT_0017c1d0 = DAT_0017c1b8;
  }
  if ((DAT_0017c1b8 == 1) &&
     (DAT_0017c1b4 = cvsd_plc_pattern_match((short *)&DAT_0017bb70), DAT_0017c1b8 == 1)) {
    DAT_0017c1b4 = DAT_0017c1b4 + 0x20;
    fVar20 = (float)cvsd_plc_amplitude_match
                              ((cvsd_plc_state_t *)&DAT_0017bb70,(ushort)param_3,
                               (short *)&DAT_0017bb70,DAT_0017c1b4);
    puVar8 = &DAT_0017bde4;
    iVar4 = 0;
    do {
      iVar6 = DAT_0017c1b4 + iVar4;
      iVar4 = iVar4 + 1;
      fVar21 = (float)VectorSignedToFloat((int)*(short *)((int)&DAT_0017bb70 + iVar6 * 2),
                                          (byte)(in_fpscr >> 0x16) & 3);
      uVar3 = cvsd_plc_crop_sample(fVar21 * fVar20);
      puVar8 = puVar8 + 1;
      *puVar8 = uVar3;
    } while (iVar4 != 8);
    if ((int)param_3 < 9) {
      local_38 = param_3 + 7;
      uVar13 = 8;
    }
    else {
      uVar13 = 8;
      puVar7 = &DAT_0017bdf6;
      do {
        uVar17 = uVar13;
        uVar13 = uVar17 + 1;
        fVar21 = (float)VectorSignedToFloat((int)*(short *)((int)&DAT_0017bb70 +
                                                           ((int)DAT_0017c1b4 + uVar17) * 2),
                                            (byte)(in_fpscr >> 0x16) & 3);
        uVar3 = cvsd_plc_crop_sample(fVar21 * fVar20);
        *(undefined2 *)puVar7 = uVar3;
        puVar7 = (undefined8 *)((int)puVar7 + 2);
      } while (param_3 != uVar13);
      local_38 = uVar17 + 8;
    }
    pfVar12 = (float *)(&DAT_000c0968 + param_3 + uVar13 * 0x3fffffff + 8);
    puVar8 = &DAT_0017bde4 + uVar13;
    pfVar16 = (float *)(&DAT_000c0968 + (uVar13 - param_3));
    uVar17 = uVar13;
    do {
      pfVar12 = pfVar12 + -1;
      iVar4 = (int)DAT_0017c1b4 + uVar17;
      fVar21 = *pfVar16;
      pfVar16 = pfVar16 + 1;
      uVar17 = uVar17 + 1;
      fVar22 = (float)VectorSignedToFloat((int)*(short *)((int)&DAT_0017bb70 + iVar4 * 2),
                                          (byte)(in_fpscr >> 0x16) & 3);
      uVar3 = cvsd_plc_crop_sample(fVar22 * *pfVar12 + fVar20 * fVar22 * fVar21);
      puVar8 = puVar8 + 1;
      *puVar8 = uVar3;
    } while ((int)uVar17 <= local_38);
    iVar4 = param_3 + 0x19;
    iVar6 = local_38 - uVar13;
    if (local_38 < (int)uVar13) {
      iVar6 = 0;
    }
    iVar6 = iVar6 + uVar13 + 1;
    if (iVar6 <= iVar4) {
      iVar5 = (int)DAT_0017c1b4;
      uVar13 = iVar4 - iVar6;
      bVar19 = 7 < uVar13;
      bVar18 = uVar13 == 8;
      if (8 < uVar13) {
        bVar19 = 0xd < iVar5 - 0x134U;
        bVar18 = iVar5 - 0x134U == 0xe;
      }
      if (!bVar19 || bVar18) {
        puVar8 = &DAT_0017bde4 + iVar6;
        puVar10 = (undefined2 *)((int)&DAT_0017bb70 + (iVar5 + iVar6) * 2);
        do {
          puVar8 = puVar8 + 1;
          *puVar8 = *puVar10;
          puVar10 = puVar10 + 1;
        } while (puVar8 != (undefined2 *)((int)&DAT_0017be16 + __n + 2));
      }
      else {
        uVar13 = (param_3 + 0x1a) - iVar6;
        iVar1 = (iVar5 + iVar6) * 2;
        iVar2 = (iVar6 + 0x13b) * 2;
        uVar23 = *(undefined8 *)((int)&DAT_0017bb78 + iVar1);
        *(undefined8 *)((int)&DAT_0017bb70 + iVar2) = *(undefined8 *)((int)&DAT_0017bb70 + iVar1);
        *(undefined8 *)((int)&DAT_0017bb78 + iVar2) = uVar23;
        if (uVar13 >> 3 != 1) {
          uVar23 = *(undefined8 *)((int)&DAT_0017bb88 + iVar1);
          *(undefined8 *)((int)&DAT_0017bb80 + iVar2) = *(undefined8 *)((int)&DAT_0017bb80 + iVar1);
          *(undefined8 *)((int)&DAT_0017bb88 + iVar2) = uVar23;
        }
        iVar6 = iVar6 + (uVar13 & 0xfffffff8);
        if ((uVar13 & 0xfffffff8) != uVar13) {
          *(undefined2 *)((int)&DAT_0017bb70 + (iVar6 + 0x13b) * 2) =
               *(undefined2 *)((int)&DAT_0017bb70 + (iVar5 + iVar6) * 2);
          if (iVar6 + 1 <= iVar4) {
            *(undefined2 *)((int)&DAT_0017bb70 + (iVar6 + 0x13c) * 2) =
                 *(undefined2 *)((int)&DAT_0017bb70 + (iVar6 + 1 + iVar5) * 2);
            if (iVar6 + 2 <= iVar4) {
              *(undefined2 *)((int)&DAT_0017bb70 + (iVar6 + 0x13d) * 2) =
                   *(undefined2 *)((int)&DAT_0017bb70 + (iVar6 + 2 + iVar5) * 2);
              if (iVar6 + 3 <= iVar4) {
                *(undefined2 *)((int)&DAT_0017bb70 + (iVar6 + 0x13e) * 2) =
                     *(undefined2 *)((int)&DAT_0017bb70 + (iVar6 + 3 + iVar5) * 2);
                if (iVar6 + 4 <= iVar4) {
                  *(undefined2 *)((int)&DAT_0017bb70 + (iVar6 + 0x13f) * 2) =
                       *(undefined2 *)((int)&DAT_0017bb70 + (iVar6 + 4 + iVar5) * 2);
                  if (iVar6 + 5 <= iVar4) {
                    *(undefined2 *)((int)&DAT_0017bb70 + (iVar6 + 0x140) * 2) =
                         *(undefined2 *)((int)&DAT_0017bb70 + (iVar6 + 5 + iVar5) * 2);
                    if (iVar6 + 6 <= iVar4) {
                      *(undefined2 *)((int)&DAT_0017bb70 + (iVar6 + 0x141) * 2) =
                           *(undefined2 *)((int)&DAT_0017bb70 + (iVar5 + iVar6 + 6) * 2);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    iVar4 = param_3 + 0x19;
    iVar6 = (int)DAT_0017c1b4;
    if (iVar6 - 0x134U < 0xf) {
      puVar8 = (undefined2 *)(iVar6 * 2 + 0x17bb6e);
      puVar7 = &DAT_0017bde6;
      do {
        puVar8 = puVar8 + 1;
        puVar9 = (undefined8 *)((int)puVar7 + 2);
        *(undefined2 *)puVar7 = *puVar8;
        puVar7 = puVar9;
      } while (puVar9 != (undefined8 *)((int)&DAT_0017be16 + __n + 4));
    }
    else {
      iVar5 = iVar6 * 2;
      DAT_0017bde6 = *(undefined8 *)((int)&DAT_0017bb70 + iVar5);
      DAT_0017bdee = *(undefined8 *)((int)&DAT_0017bb78 + iVar5);
      DAT_0017bdf6 = *(undefined8 *)((int)&DAT_0017bb80 + iVar5);
      DAT_0017bdfe = *(undefined8 *)((int)&DAT_0017bb88 + iVar5);
      uVar17 = param_3 + 0x1a;
      DAT_0017be06 = *(undefined8 *)(&DAT_0017bb90 + iVar5);
      DAT_0017be0e = *(undefined8 *)(&DAT_0017bb98 + iVar5);
      uVar13 = uVar17 >> 3;
      if (uVar13 != 3) {
        DAT_0017be16 = *(undefined8 *)(&DAT_0017bba0 + iVar5);
        DAT_0017be1e = *(undefined8 *)(&DAT_0017bba8 + iVar5);
        if (uVar13 != 4) {
          DAT_0017be26 = *(undefined8 *)(&DAT_0017bbb0 + iVar5);
          DAT_0017be2e = *(undefined8 *)(&DAT_0017bbb8 + iVar5);
          if (uVar13 != 5) {
            DAT_0017be36 = *(undefined8 *)(&DAT_0017bbc0 + iVar5);
            DAT_0017be3e = *(undefined8 *)(&DAT_0017bbc8 + iVar5);
            if (uVar13 != 6) {
              DAT_0017be46 = *(undefined8 *)(&DAT_0017bbd0 + iVar5);
              DAT_0017be4e = *(undefined8 *)(&DAT_0017bbd8 + iVar5);
              if (uVar13 != 7) {
                DAT_0017be56 = *(undefined8 *)(&DAT_0017bbe0 + iVar5);
                DAT_0017be5e = *(undefined8 *)(&DAT_0017bbe8 + iVar5);
                if (uVar13 != 8) {
                  DAT_0017be66 = *(undefined8 *)(&DAT_0017bbf0 + iVar5);
                  DAT_0017be6e = *(undefined8 *)(&DAT_0017bbf8 + iVar5);
                  if (uVar13 != 9) {
                    DAT_0017be76 = *(undefined8 *)(&DAT_0017bc00 + iVar5);
                    DAT_0017be7e = *(undefined8 *)(&DAT_0017bc08 + iVar5);
                  }
                }
              }
            }
          }
        }
      }
      uVar13 = uVar17 & 0xfffffff8;
      if (uVar13 != uVar17) {
        *(undefined2 *)((int)&DAT_0017bb70 + (uVar13 + 0x13b) * 2) =
             *(undefined2 *)((int)&DAT_0017bb70 + (iVar6 + uVar13) * 2);
        if ((int)(uVar13 + 1) <= iVar4) {
          *(undefined2 *)((int)&DAT_0017bb70 + (uVar13 + 0x13c) * 2) =
               *(undefined2 *)((int)&DAT_0017bb70 + (uVar13 + 1 + iVar6) * 2);
          if ((int)(uVar13 + 2) <= iVar4) {
            *(undefined2 *)((int)&DAT_0017bb70 + (uVar13 + 0x13d) * 2) =
                 *(undefined2 *)((int)&DAT_0017bb70 + (uVar13 + 2 + iVar6) * 2);
            if ((int)(uVar13 + 3) <= iVar4) {
              *(undefined2 *)((int)&DAT_0017bb70 + (uVar13 + 0x13e) * 2) =
                   *(undefined2 *)((int)&DAT_0017bb70 + (uVar13 + 3 + iVar6) * 2);
              if ((int)(uVar13 + 4) <= iVar4) {
                *(undefined2 *)((int)&DAT_0017bb70 + (uVar13 + 0x13f) * 2) =
                     *(undefined2 *)((int)&DAT_0017bb70 + (uVar13 + 4 + iVar6) * 2);
                if ((int)(uVar13 + 5) <= iVar4) {
                  *(undefined2 *)((int)&DAT_0017bb70 + (uVar13 + 0x140) * 2) =
                       *(undefined2 *)((int)&DAT_0017bb70 + (uVar13 + 5 + iVar6) * 2);
                  if ((int)(uVar13 + 6) <= iVar4) {
                    *(undefined2 *)((int)&DAT_0017bb70 + (uVar13 + 0x141) * 2) =
                         *(undefined2 *)((int)&DAT_0017bb70 + (iVar6 + uVar13 + 6) * 2);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar23 = DAT_0017bdee;
  if (param_3 - 1 < 9 ||
      (undefined8 *)((int)&DAT_0017bde6 + 1) <= param_4 + 2 && param_4 < &DAT_0017bdf6) {
    puVar8 = (undefined2 *)((int)param_4 + -2);
    puVar10 = puVar8 + param_3;
    puVar7 = &DAT_0017bde6;
    do {
      puVar8 = puVar8 + 1;
      *puVar8 = *(undefined2 *)puVar7;
      puVar7 = (undefined8 *)((int)puVar7 + 2);
    } while (puVar10 != puVar8);
LAB_000927f2:
    if (param_3 + 7 < 0xf) {
      puVar8 = (undefined2 *)(__n + 0x17bb6e);
      puVar10 = (undefined2 *)0x17bb6e;
      do {
        puVar8 = puVar8 + 1;
        puVar10 = puVar10 + 1;
        *puVar10 = *puVar8;
      } while (puVar10 != (undefined2 *)((int)&DAT_0017be16 + 2));
      goto LAB_000923ea;
    }
  }
  else {
    uVar13 = param_3 >> 3;
    *param_4 = DAT_0017bde6;
    param_4[1] = uVar23;
    uVar23 = DAT_0017bdfe;
    if (uVar13 != 1) {
      param_4[2] = DAT_0017bdf6;
      param_4[3] = uVar23;
      uVar23 = DAT_0017be0e;
      if (uVar13 != 2) {
        param_4[4] = DAT_0017be06;
        param_4[5] = uVar23;
        uVar23 = DAT_0017be1e;
        if (uVar13 != 3) {
          param_4[6] = DAT_0017be16;
          param_4[7] = uVar23;
          uVar23 = DAT_0017be2e;
          if (uVar13 != 4) {
            param_4[8] = DAT_0017be26;
            param_4[9] = uVar23;
            uVar23 = DAT_0017be3e;
            if (uVar13 != 5) {
              param_4[10] = DAT_0017be36;
              param_4[0xb] = uVar23;
              uVar23 = DAT_0017be4e;
              if (uVar13 != 6) {
                param_4[0xc] = DAT_0017be46;
                param_4[0xd] = uVar23;
                uVar23 = DAT_0017be5e;
                if (uVar13 != 7) {
                  param_4[0xe] = DAT_0017be56;
                  param_4[0xf] = uVar23;
                  uVar23 = DAT_0017be6e;
                  if (uVar13 != 8) {
                    param_4[0x10] = DAT_0017be66;
                    param_4[0x11] = uVar23;
                    uVar23 = DAT_0017be7e;
                    if (uVar13 != 9) {
                      param_4[0x12] = DAT_0017be76;
                      param_4[0x13] = uVar23;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    uVar13 = param_3 & 0xfffffff8;
    if ((uVar13 == param_3) ||
       (*(undefined2 *)((int)param_4 + uVar13 * 2) =
             *(undefined2 *)((int)&DAT_0017bb70 + (uVar13 + 0x13b) * 2),
       (int)param_3 <= (int)(uVar13 + 1))) goto LAB_000927f2;
    *(undefined2 *)((int)param_4 + uVar13 * 2 + 2) =
         *(undefined2 *)((int)&DAT_0017bb70 + (uVar13 + 0x13c) * 2);
    if (((((int)(uVar13 + 2) < (int)param_3) &&
         (*(undefined2 *)((int)param_4 + uVar13 * 2 + 4) =
               *(undefined2 *)((int)&DAT_0017bb70 + (uVar13 + 0x13d) * 2),
         (int)(uVar13 + 3) < (int)param_3)) &&
        (*(undefined2 *)((int)param_4 + uVar13 * 2 + 6) =
              *(undefined2 *)((int)&DAT_0017bb70 + (uVar13 + 0x13e) * 2),
        (int)(uVar13 + 4) < (int)param_3)) &&
       ((*(undefined2 *)((int)param_4 + uVar13 * 2 + 8) =
              *(undefined2 *)((int)&DAT_0017bb70 + (uVar13 + 0x13f) * 2),
        (int)(uVar13 + 5) < (int)param_3 &&
        (*(undefined2 *)((int)param_4 + uVar13 * 2 + 10) =
              *(undefined2 *)((int)&DAT_0017bb70 + (uVar13 + 0x140) * 2),
        (int)(uVar13 + 6) < (int)param_3)))) {
      *(undefined2 *)((int)param_4 + uVar13 * 2 + 0xc) =
           *(undefined2 *)((int)&DAT_0017bb70 + (uVar13 + 0x141) * 2);
    }
  }
  puVar9 = &DAT_0017bb70;
  puVar7 = (undefined8 *)((int)&DAT_0017bb70 + __n);
  do {
    uVar23 = *puVar7;
    uVar24 = puVar7[1];
    puVar7 = puVar7 + 2;
    *puVar9 = uVar23;
    puVar9[1] = uVar24;
    puVar9 = puVar9 + 2;
  } while (puVar9 != (undefined8 *)((int)&DAT_0017be0e + 2));
  DAT_0017be0e = CONCAT26(*(undefined2 *)((int)&DAT_0017bb70 + (param_3 + 0x152) * 2),
                          CONCAT24(*(undefined2 *)((int)&DAT_0017bb70 + (param_3 + 0x151) * 2),
                                   CONCAT22(*(undefined2 *)
                                             ((int)&DAT_0017bb70 + (param_3 + 0x150) * 2),
                                            (undefined2)DAT_0017be0e)));
  DAT_0017be16._0_4_ =
       CONCAT22(*(undefined2 *)((int)&DAT_0017bb70 + (param_3 + 0x154) * 2),
                *(undefined2 *)((int)&DAT_0017bb70 + (param_3 + 0x153) * 2));
LAB_000923ea:
  if (param_1 == 2) {
    DAT_0017c1c8 = DAT_0017c1c8 + 1;
    return;
  }
  DAT_0017c1c4 = DAT_0017c1c4 + 1;
  return;
}
