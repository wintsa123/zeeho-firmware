// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00014058、fileno、write、FUN_00018790、sprintf，使用字符串 "%s: write error (disk full?). Continue? (y/…"，并访问全局量 DAT_000d18b4，按多分支选择处理路径。
// 名称：FUN_00018f0c
// 地址：0x18f0c
// 组件：unzip
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 FUN_00018f0c(ushort *param_1,size_t param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  code *pcVar5;
  byte *pbVar6;
  int iVar7;
  size_t sVar8;
  char *pcVar9;
  void *__ptr;
  byte bVar10;
  byte *pbVar11;
  ushort *puVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  ushort *puVar16;
  uint uVar17;
  size_t sVar18;
  uint uVar19;
  short *psVar20;
  uint uVar21;
  byte *pbVar22;
  short *psVar23;
  bool bVar24;
  bool bVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  byte *local_48;
  uint local_2c [2];

  DAT_000d18b4 = FUN_00014058(DAT_000d18b4,param_1,param_2);
  if (DAT_00041824 != 0 || param_2 == 0) {
    return 0;
  }
  if (DAT_000d19c8 != 0) {
    return 0x32;
  }
  if (-1 < (int)((uint)*(byte *)(DAT_000c18ac + 0x18) << 0x1c)) {
    if (DAT_000417f4 != 0) {
LAB_00019252:
      (*DAT_000d2aec)(&DAT_000417e0,param_1,param_2,0);
      return 0;
    }
    iVar7 = fileno(DAT_000d19ec);
    sVar8 = write(iVar7,param_1,param_2);
    pcVar5 = DAT_000d2aec;
    if (sVar8 == param_2) {
      if (DAT_000417f4 == 0) {
        return 0;
      }
      goto LAB_00019252;
    }
    pcVar9 = (char *)FUN_00018790(&DAT_000d1a04,&DAT_000c98b0,0x4000);
    iVar7 = sprintf((char *)&DAT_000c18b0,"%s:  write error (disk full?).  Continue? (y/n/^C) ",
                    pcVar9);
    (*pcVar5)(&DAT_000417e0,&DAT_000c18b0,iVar7,0x4a1);
    goto LAB_0001940c;
  }
  if (param_3 == 0) {
    local_48 = DAT_000d19f0;
  }
  else {
    local_48 = DAT_000d19f8;
  }
  if (DAT_000d19cc == 0) {
LAB_00018f8e:
    if (DAT_000d2b0c < 0) goto LAB_0001931e;
    uVar21 = 0;
    pbVar13 = local_48;
    puVar16 = param_1;
    while (uVar21 < param_2) {
switchD_00018fb8_switchD:
      switch(DAT_000d2b0c) {
      case 0:
        if (param_2 - 1 == uVar21) {
          DAT_000d2b0c = 1;
          DAT_000d2b08 = (byte *)(uint)(byte)*puVar16;
          puVar16 = (ushort *)((int)puVar16 + 1);
        }
        else {
          DAT_000d2b0c = 2;
          DAT_000d2b08 = (byte *)(uint)*puVar16;
          puVar16 = puVar16 + 1;
        }
        DAT_000d2b10 = (uint)DAT_000d2b08 & 1;
        uVar21 = (int)puVar16 - (int)param_1;
        break;
      case 1:
        uVar21 = ((int)puVar16 + 1) - (int)param_1;
        DAT_000d2b0c = 2;
        DAT_000d2b08 = DAT_000d2b08 + (uint)(byte)*puVar16 * 0x100;
        puVar16 = (ushort *)((int)puVar16 + 1);
        break;
      case 2:
        pbVar22 = (byte *)((int)param_1 + (param_2 - (int)puVar16));
        if (DAT_000d2b08 < pbVar22) {
          DAT_000d2b0c = 3;
          pbVar22 = DAT_000d2b08;
        }
        pbVar6 = local_48 + 0x10000 + -(int)pbVar13;
        if (pbVar6 <= pbVar22) {
          pbVar22 = pbVar22 + -(int)pbVar6;
          if (pbVar6 != (byte *)0x0) {
            pbVar11 = pbVar6 + -1;
            pbVar14 = (byte *)((int)puVar16 + (0xf - (int)pbVar13));
            bVar25 = (byte *)0x1d < pbVar14;
            bVar24 = pbVar14 == (byte *)0x1e;
            if ((byte *)0x1e < pbVar14) {
              bVar25 = (byte *)0xd < pbVar11;
              bVar24 = pbVar11 == (byte *)0xe;
            }
            if (!bVar25 || bVar24) {
              pbVar11 = (byte *)((int)puVar16 + -1);
              pbVar13 = pbVar13 + -1;
              pbVar14 = pbVar11 + (int)pbVar6;
              do {
                pbVar11 = pbVar11 + 1;
                pbVar13 = pbVar13 + 1;
                *pbVar13 = *pbVar11;
              } while (pbVar11 != pbVar14);
            }
            else {
              uVar21 = 0;
              uVar19 = ((uint)(pbVar6 + -0x10) >> 4) + 1;
              puVar12 = puVar16;
              pbVar14 = pbVar13;
              do {
                uVar21 = uVar21 + 1;
                uVar26 = *(undefined8 *)puVar12;
                uVar27 = *(undefined8 *)(puVar12 + 4);
                puVar12 = puVar12 + 8;
                *(undefined8 *)pbVar14 = uVar26;
                *(undefined8 *)(pbVar14 + 8) = uVar27;
                pbVar14 = pbVar14 + 0x10;
              } while (uVar21 < uVar19);
              pbVar15 = (byte *)(uVar19 * 0x10);
              puVar12 = puVar16 + uVar19 * 8;
              pbVar14 = pbVar13 + (int)pbVar15;
              if (pbVar6 != pbVar15) {
                pbVar13[(int)pbVar15] = (byte)puVar16[uVar19 * 8];
                pbVar11 = pbVar11 + uVar19 * -0x10;
                if ((((pbVar11 != (byte *)0x0) &&
                     (pbVar14[1] = *(byte *)((int)puVar12 + 1), pbVar11 != (byte *)0x1)) &&
                    ((((pbVar14[2] = (byte)puVar12[1], pbVar11 != (byte *)0x2 &&
                       (((((pbVar14[3] = *(byte *)((int)puVar12 + 3), pbVar11 != (byte *)0x3 &&
                           (pbVar14[4] = (byte)puVar12[2], pbVar11 != (byte *)0x4)) &&
                          (pbVar14[5] = *(byte *)((int)puVar12 + 5), pbVar11 != (byte *)0x5)) &&
                         ((pbVar14[6] = (byte)puVar12[3], pbVar11 != (byte *)0x6 &&
                          (pbVar14[7] = *(byte *)((int)puVar12 + 7), pbVar11 != (byte *)0x7)))) &&
                        (pbVar14[8] = (byte)puVar12[4], pbVar11 != (byte *)0x8)))) &&
                      ((pbVar14[9] = *(byte *)((int)puVar12 + 9), pbVar11 != (byte *)0x9 &&
                       (pbVar14[10] = (byte)puVar12[5], pbVar11 != (byte *)0xa)))) &&
                     (pbVar14[0xb] = *(byte *)((int)puVar12 + 0xb), pbVar11 != (byte *)0xb)))) &&
                   ((pbVar14[0xc] = (byte)puVar12[6], pbVar11 != (byte *)0xc &&
                    (pbVar14[0xd] = *(byte *)((int)puVar12 + 0xd), pbVar11 != (byte *)0xd)))) {
                  pbVar14[0xe] = (byte)puVar12[7];
                }
              }
            }
            puVar16 = (ushort *)((int)puVar16 + (int)pbVar6);
            pbVar13 = local_48 + 0x10000;
          }
          if (DAT_000417f4 == 0) {
            sVar18 = (int)pbVar13 - (int)local_48;
            iVar7 = fileno(DAT_000d19ec);
            sVar8 = write(iVar7,local_48,sVar18);
            if (sVar18 != sVar8) goto LAB_0001955e;
            if (DAT_000417f4 != 0) goto LAB_0001910c;
          }
          else {
            sVar18 = (int)pbVar13 - (int)local_48;
LAB_0001910c:
            iVar7 = (*DAT_000d2aec)(&DAT_000417e0,local_48,sVar18,0);
            if (iVar7 != 0) {
              return 0;
            }
          }
          pbVar13 = local_48;
        }
        DAT_000d2b08 = DAT_000d2b08 + -(int)pbVar22;
        if (pbVar22 == (byte *)0x0) {
          uVar21 = (int)puVar16 - (int)param_1;
        }
        else {
          pbVar11 = pbVar22 + -1;
          pbVar6 = (byte *)((int)puVar16 + (0xf - (int)pbVar13));
          bVar25 = (byte *)0x1d < pbVar6;
          bVar24 = pbVar6 == (byte *)0x1e;
          if ((byte *)0x1e < pbVar6) {
            bVar25 = (byte *)0xd < pbVar11;
            bVar24 = pbVar11 == (byte *)0xe;
          }
          if (!bVar25 || bVar24) {
            pbVar6 = (byte *)((int)puVar16 + -1);
            pbVar14 = pbVar13 + -1;
            do {
              pbVar6 = pbVar6 + 1;
              pbVar14 = pbVar14 + 1;
              *pbVar14 = *pbVar6;
            } while (pbVar6 != pbVar11 + (int)puVar16);
          }
          else {
            puVar12 = puVar16;
            pbVar6 = pbVar13;
            do {
              uVar26 = *(undefined8 *)puVar12;
              uVar27 = *(undefined8 *)(puVar12 + 4);
              puVar12 = puVar12 + 8;
              *(undefined8 *)pbVar6 = uVar26;
              *(undefined8 *)(pbVar6 + 8) = uVar27;
              pbVar6 = pbVar6 + 0x10;
            } while (pbVar6 != pbVar13 + ((uint)pbVar22 & 0xfffffff0));
            pbVar15 = (byte *)((uint)pbVar22 & 0xfffffff0);
            pbVar6 = (byte *)((int)puVar16 + (int)pbVar15);
            pbVar14 = pbVar13 + (int)pbVar15;
            if (pbVar22 != pbVar15) {
              iVar7 = (int)pbVar11 - (int)pbVar15;
              pbVar13[(int)pbVar15] = *(byte *)((int)puVar16 + (int)pbVar15);
              if ((((((pbVar11 != pbVar15) && (pbVar14[1] = pbVar6[1], iVar7 != 1)) &&
                    (pbVar14[2] = pbVar6[2], iVar7 != 2)) &&
                   (((pbVar14[3] = pbVar6[3], iVar7 != 3 && (pbVar14[4] = pbVar6[4], iVar7 != 4)) &&
                    ((pbVar14[5] = pbVar6[5], iVar7 != 5 &&
                     ((pbVar14[6] = pbVar6[6], iVar7 != 6 && (pbVar14[7] = pbVar6[7], iVar7 != 7))))
                    )))) && ((pbVar14[8] = pbVar6[8], iVar7 != 8 &&
                             (((pbVar14[9] = pbVar6[9], iVar7 != 9 &&
                               (pbVar14[10] = pbVar6[10], iVar7 != 10)) &&
                              (pbVar14[0xb] = pbVar6[0xb], iVar7 != 0xb)))))) &&
                 ((pbVar14[0xc] = pbVar6[0xc], iVar7 != 0xc &&
                  (pbVar14[0xd] = pbVar6[0xd], iVar7 != 0xd)))) {
                pbVar14[0xe] = pbVar6[0xe];
              }
            }
          }
          pbVar13 = pbVar13 + (int)pbVar22;
          uVar21 = ((int)puVar16 + (int)pbVar22) - (int)param_1;
          puVar16 = (ushort *)((int)puVar16 + (int)pbVar22);
        }
        break;
      case 3:
        pbVar22 = pbVar13;
        if (local_48 + 0xffff < pbVar13) {
          if (DAT_000417f4 == 0) {
            sVar18 = (int)pbVar13 - (int)local_48;
            iVar7 = fileno(DAT_000d19ec);
            sVar8 = write(iVar7,local_48,sVar18);
            if (sVar18 != sVar8) goto LAB_0001955e;
            if (DAT_000417f4 != 0) goto LAB_00018fe8;
          }
          else {
            sVar18 = (int)pbVar13 - (int)local_48;
LAB_00018fe8:
            iVar7 = (*DAT_000d2aec)(&DAT_000417e0,local_48,sVar18,0);
            if (iVar7 != 0) {
              return 0;
            }
          }
          pbVar22 = local_48;
        }
        pbVar13 = pbVar22 + 1;
        *pbVar22 = 10;
        DAT_000d2b0c = 0;
        if (DAT_000d2b10 != 0) {
          DAT_000d2b0c = 4;
        }
        break;
      case 4:
        uVar21 = ((int)puVar16 + 1) - (int)param_1;
        DAT_000d2b0c = 0;
        puVar16 = (ushort *)((int)puVar16 + 1);
        break;
      default:
        goto switchD_00018fb8_switchD;
      }
    }
  }
  else {
    if (((*(char *)(DAT_000c18ac + 0x13) == '\x02') && (DAT_000d18ec != (short *)0x0)) &&
       (uVar21 = (uint)DAT_000d190c, uVar21 != 0)) {
      if (uVar21 < 4) {
        bVar10 = 0;
      }
      else {
        bVar10 = 0;
        psVar23 = DAT_000d18ec;
        do {
          uVar19 = (uint)(ushort)psVar23[1];
          if (uVar21 - 4 < uVar19) break;
          if (*psVar23 == 0xc) {
            bVar1 = *(byte *)(psVar23 + 3);
            psVar20 = psVar23 + 4;
            bVar2 = *(byte *)((int)psVar23 + 7);
            local_2c[0] = uVar19 - 4;
            bVar3 = *(byte *)(psVar23 + 2);
            bVar4 = *(byte *)((int)psVar23 + 5);
            iVar7 = FUN_00014058(0,psVar20);
            if ((uint)bVar1 * 0x10000 + (uint)bVar2 * 0x1000000 + (uint)bVar3 + (uint)bVar4 * 0x100
                == iVar7) {
              while (4 < local_2c[0]) {
                uVar17 = (uint)(ushort)psVar20[1];
                local_2c[0] = local_2c[0] + (-4 - uVar17);
                if (*psVar20 == 4 && uVar17 != 0) {
                  bVar10 = *(byte *)(psVar20 + 2) & 0xf;
                }
                psVar20 = (short *)((int)psVar20 + uVar17 + 4);
              }
            }
            else {
              DAT_000c18b0._0_1_ = '[';
              DAT_000c18b0._1_1_ = 'W';
              DAT_000c18b0._2_1_ = 'a';
              DAT_000c18b0._3_1_ = 'r';
              DAT_000c18b4._0_1_ = 'n';
              DAT_000c18b4._1_1_ = 'i';
              DAT_000c18b4._2_1_ = 'n';
              DAT_000c18b4._3_1_ = 'g';
              DAT_000c18b8._0_1_ = ':';
              DAT_000c18b8._1_1_ = ' ';
              DAT_000c18b8._2_1_ = 'C';
              DAT_000c18b8._3_1_ = 'R';
              DAT_000c18bc._0_1_ = 'C';
              DAT_000c18bc._1_1_ = ' ';
              DAT_000c18bc._2_1_ = 'e';
              DAT_000c18bc._3_1_ = 'r';
              DAT_000c18c0._0_1_ = 'r';
              DAT_000c18c0._1_1_ = 'o';
              DAT_000c18c0._2_1_ = 'r';
              DAT_000c18c0._3_1_ = ',';
              DAT_000c18c4._0_1_ = ' ';
              DAT_000c18c4._1_1_ = 'd';
              DAT_000c18c4._2_1_ = 'i';
              DAT_000c18c4._3_1_ = 's';
              DAT_000c18c8._0_1_ = 'c';
              DAT_000c18c8._1_1_ = 'a';
              DAT_000c18c8._2_1_ = 'r';
              DAT_000c18c8._3_1_ = 'd';
              DAT_000c18cc._0_1_ = 'i';
              DAT_000c18cc._1_1_ = 'n';
              DAT_000c18cc._2_1_ = 'g';
              DAT_000c18cc._3_1_ = ' ';
              DAT_000c18d0._0_1_ = 'P';
              DAT_000c18d0._1_1_ = 'K';
              DAT_000c18d0._2_1_ = 'W';
              DAT_000c18d0._3_1_ = 'A';
              DAT_000c18d4._0_1_ = 'R';
              DAT_000c18d4._1_1_ = 'E';
              DAT_000c18d4._2_1_ = ' ';
              DAT_000c18d4._3_1_ = 'e';
              DAT_000c18d8._0_1_ = 'x';
              DAT_000c18d8._1_1_ = 't';
              DAT_000c18d8._2_1_ = 'r';
              DAT_000c18d8._3_1_ = 'a';
              DAT_000c18dc._0_1_ = ' ';
              DAT_000c18dc._1_1_ = 'f';
              DAT_000c18dc._2_1_ = 'i';
              DAT_000c18dc._3_1_ = 'e';
              DAT_000c18e0._0_1_ = 'l';
              DAT_000c18e0._1_1_ = 'd';
              DAT_000c18e0._2_1_ = ']';
              DAT_000c18e0._3_1_ = '\n';
              DAT_000c18e4._0_1_ = 0;
              (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x34,1);
            }
          }
          else if (((*psVar23 == 0x4d49) &&
                   ((uint)*(byte *)(psVar23 + 3) * 0x10000 +
                    (uint)*(byte *)((int)psVar23 + 7) * 0x1000000 + (uint)*(byte *)(psVar23 + 2) +
                    (uint)*(byte *)((int)psVar23 + 5) * 0x100 == 0x42414656)) &&
                  (__ptr = (void *)FUN_00018698(psVar23 + 2,uVar19,local_2c,0,0),
                  __ptr != (void *)0x0)) {
            if (0x1f < local_2c[0]) {
              bVar10 = *(byte *)((int)__ptr + 0x1f) & 0xf;
            }
            free(__ptr);
          }
          uVar21 = (uVar21 - uVar19) - 4;
          psVar23 = (short *)((int)psVar23 + uVar19 + 4);
        } while (3 < uVar21);
      }
      _DAT_000d19cc = 0;
      DAT_000d2b0c = 0;
      if (bVar10 != 2) {
        DAT_000d2b0c = -1;
      }
      goto LAB_00018f8e;
    }
    _DAT_000d19cc = 0;
    DAT_000d2b0c = -1;
LAB_0001931e:
    puVar16 = param_1;
    if ((byte)*param_1 == 10) {
      uVar21 = 0;
      if (DAT_000d19d0 != 0) {
        puVar16 = (ushort *)((int)param_1 + 1);
        uVar21 = 1;
      }
    }
    else {
      uVar21 = 0;
    }
    _DAT_000d19cc = _DAT_000d19cc & 0xffffffff;
    if (param_2 <= uVar21) {
      return 0;
    }
    pbVar22 = local_48;
    do {
      bVar10 = (byte)*puVar16;
      if (bVar10 == 0xd) {
        pbVar13 = pbVar22 + 1;
        *pbVar22 = 10;
        if (param_2 - 1 == uVar21) {
          _DAT_000d19cc = CONCAT44(1,DAT_000d19cc);
        }
        else if (*(byte *)((int)puVar16 + 1) == 10) {
          puVar16 = (ushort *)((int)puVar16 + 1);
        }
      }
      else if ((bVar10 == 10) || (pbVar13 = pbVar22, bVar10 != 0x1a)) {
        pbVar13 = pbVar22 + 1;
        *pbVar22 = bVar10;
      }
      puVar16 = (ushort *)((int)puVar16 + 1);
      uVar21 = (int)puVar16 - (int)param_1;
      pbVar22 = pbVar13;
    } while (uVar21 < param_2);
  }
  if (pbVar13 <= local_48) {
    return 0;
  }
  if (DAT_000417f4 == 0) {
    sVar18 = (int)pbVar13 - (int)local_48;
    iVar7 = fileno(DAT_000d19ec);
    sVar8 = write(iVar7,local_48,sVar18);
    if (sVar18 != sVar8) {
LAB_0001955e:
      pcVar5 = DAT_000d2aec;
      pcVar9 = (char *)FUN_00018790(&DAT_000d1a04,&DAT_000c98b0,0x4000);
      iVar7 = sprintf((char *)&DAT_000c18b0,"%s:  write error (disk full?).  Continue? (y/n/^C) ",
                      pcVar9);
      (*pcVar5)(&DAT_000417e0,&DAT_000c18b0,iVar7,0x4a1);
LAB_0001940c:
      fgets((char *)&DAT_000418a0,10,stdin);
      if ((char)DAT_000418a0 == 'y') {
        DAT_000d19c8 = 1;
      }
      else {
        DAT_000d19c8 = 2;
      }
      return 0x32;
    }
    if (DAT_000417f4 == 0) {
      return 0;
    }
  }
  else {
    sVar18 = (int)pbVar13 - (int)local_48;
  }
  (*DAT_000d2aec)(&DAT_000417e0,local_48,sVar18,0);
  return 0;
}
