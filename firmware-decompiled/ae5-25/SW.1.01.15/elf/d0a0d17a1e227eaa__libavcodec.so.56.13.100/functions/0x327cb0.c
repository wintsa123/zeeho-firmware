// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003e7d00、av_log，使用字符串 "invalid MV vlc "，并访问全局量 DAT_000897a8，根据条件分支处理。
// 名称：FUN_00327cb0
// 地址：0x327cb0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00327cb0(int param_1,uint param_2,int param_3,uint param_4,int param_5)

{
  char cVar1;
  char cVar2;
  short sVar3;
  short sVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined *puVar9;
  short *psVar10;
  short *psVar11;
  int iVar12;
  int iVar13;
  short *psVar14;
  uint uVar15;
  byte bVar16;
  int iVar17;
  int *piVar18;
  int iVar19;
  int iVar20;
  short *psVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  short *psVar27;
  int iVar28;
  int iVar29;
  uint uVar30;
  short *psVar31;
  uint uVar32;
  uint uVar33;
  int iVar34;
  short *psVar35;
  int iVar36;
  undefined *puVar37;
  short *psVar38;
  short *psVar39;
  int iVar40;
  int *piVar41;
  int iVar42;
  undefined4 *puVar43;
  int iVar44;
  int *piVar45;
  int iVar46;
  int iVar47;
  int *piVar48;
  int iVar49;
  int iVar50;
  bool bVar51;
  int local_e8;
  uint local_e0;
  int local_d4;
  uint local_c8;
  int *local_b4;
  uint local_b0;
  int local_8c;
  int local_60;

  if ((param_2 & 5) == 4) {
    iVar46 = 0x30;
    iVar42 = 0x20;
    bVar5 = true;
    local_60 = 1;
    local_8c = 2;
    local_d4 = 0x10 >> ((param_2 + 1) / 3 & 0xff);
    local_e0 = 4;
    local_c8 = 4;
  }
  else {
    local_e0 = 0x10 >> (param_2 & 1);
    local_c8 = local_e0 & 0xfffffffc;
    local_60 = (int)local_e0 >> 2;
    local_8c = (int)local_e0 >> 1;
    iVar42 = (2 - ((int)local_e0 >> 3)) * 0x10;
    local_d4 = 0x10 >> ((param_2 + 1) / 3 & 0xff);
    iVar46 = (3 - ((int)local_e0 >> 3)) * 0x10;
    bVar5 = local_d4 == 4;
  }
  iVar6 = *(int *)(&DAT_000897a8 + param_1);
  iVar8 = *(int *)(&DAT_000897ac + param_1);
  if (param_3 == 4) {
    iVar7 = -0x60;
  }
  else {
    iVar7 = 0;
  }
  puVar9 = &DAT_00089650;
  if (param_5 != 0) {
    puVar9 = &UNK_00089690;
  }
  puVar9 = puVar9 + param_1;
  iVar17 = param_4 * 0x28;
  puVar43 = (undefined4 *)(puVar9 + iVar46);
  puVar37 = &UNK_00089720;
  if (param_5 != 0) {
    puVar37 = &UNK_0008974c;
  }
  puVar37 = puVar37 + param_1;
  psVar38 = (short *)(param_1 + param_4 * 0xa0 + 0x10e8);
  psVar39 = (short *)(param_1 + param_4 * 0xa0);
  psVar10 = (short *)(param_1 + iVar17);
  psVar11 = (short *)(0x3000 << ((param_4 & 0x7f) << 1));
  piVar18 = (int *)(param_1 + 0x13dc);
  iVar46 = local_d4 >> 1;
  iVar19 = local_d4 >> 2;
  local_b0 = 0;
  do {
    local_e8 = 0;
    do {
      uVar30 = *(uint *)(param_1 + 0x66c74);
      iVar25 = *piVar18 * (((int)local_b0 >> 2) + uVar30 * 4) +
               (local_e8 >> 2) + *(int *)(param_1 + 0x66c70) * 4;
      iVar49 = local_e8 + *(int *)(param_1 + 0x66c70) * 0x10;
      iVar12 = (local_e8 >> 2 & 1U | (int)local_b0 >> 1 & 2U) + (local_e8 >> 1 & 4U) +
               (local_b0 & 8);
      iVar20 = local_b0 + uVar30 * 0x10;
      if (param_3 == 4) {
        psVar35 = (short *)(*(short *)(*(int *)(*(int *)(&DAT_0008977c + param_1) + 0x5fc) +
                                       iVar25 * 4 + 2) * 2);
        if (param_4 == 0) {
          iVar13 = *(int *)(param_1 + 0x6717c);
          iVar47 = *(int *)(param_1 + 0x67180);
        }
        else {
          iVar47 = *(int *)(param_1 + 0x67180);
          iVar13 = *(int *)(param_1 + 0x6717c) - iVar47;
        }
        iVar26 = FUN_003e7d00(iVar13 * *(short *)(*(int *)(*(int *)(&DAT_0008977c + param_1) + 0x5fc
                                                          ) + iVar25 * 4) * 2,iVar47);
        psVar31 = (short *)(iVar26 + 1 >> 1);
        iVar47 = FUN_003e7d00(iVar13 * (int)psVar35,iVar47);
        iVar47 = iVar47 + 1 >> 1;
      }
      else {
        iVar44 = iVar17 + 0x430;
        uVar30 = (uint)(byte)(&DAT_005282bc)[iVar12];
        iVar40 = (uVar30 - 8) + local_60;
        iVar13 = (uVar30 - 1) + iVar44;
        iVar47 = (int)*(char *)((int)psVar10 + iVar40 + 0x1200);
        iVar34 = param_1 + iVar13 * 4;
        psVar35 = *(short **)(&DAT_0002afc0 + param_1);
        iVar26 = (uVar30 - 8) + iVar44;
        cVar1 = *(char *)((int)psVar10 + uVar30 + 0x11f8);
        cVar2 = *(char *)((int)psVar10 + uVar30 + 0x11ff);
        iVar50 = param_1 + iVar26 * 4;
        if (psVar35 == (short *)0x0) {
          if (iVar47 == -2) goto LAB_00328748;
LAB_00327ee0:
          bVar16 = iVar47 == 1;
          psVar14 = (short *)(param_1 + (iVar44 + iVar40) * 4);
        }
        else {
          if (iVar47 != -2) goto LAB_00327ee0;
          if (((uVar30 < 0x14) || ((uVar30 & 7) != 4)) ||
             (psVar35 = psVar10, *(char *)((int)psVar10 + 0x120b) == -2)) {
LAB_00328748:
            iVar47 = (int)*(char *)((int)psVar10 + uVar30 + 0x11f7);
            bVar16 = iVar47 == 1;
            psVar14 = (short *)(param_1 + (iVar44 + (uVar30 - 9)) * 4);
          }
          else {
            iVar47 = *(int *)(param_1 + 0x60c);
            psVar31 = *(short **)(iVar47 + 0x608);
            psVar38[0] = 0;
            psVar38[1] = 0;
            psVar14 = psVar38;
            if (*(int *)(&DAT_0002afc4 + param_1) == 0) {
              psVar35 = (short *)(*(int *)(param_1 + 0xf00) << 0x18);
              if (-1 < (int)psVar35) goto LAB_00328748;
              uVar30 = ((int)uVar30 >> 5) + (*(uint *)(param_1 + 0x66c74) & 1) * 2;
              iVar40 = *(int *)(param_1 + 0x66c8c) + *(int *)(param_1 + 0xeec);
              psVar35 = psVar31;
              if ((*(uint *)(psVar31 +
                            (*(int *)(param_1 + 0x66c8c) * ((int)uVar30 >> 2) + iVar40) * 2) &
                  (uint)psVar11) == 0) goto LAB_00328ccc;
              iVar47 = iVar47 + param_4 * 4;
              iVar23 = *(int *)(iVar47 + 0x5fc);
              iVar44 = *piVar18 * uVar30 + *(int *)(*(int *)(param_1 + 0x13d4) + iVar40 * 4) + 3;
              iVar47 = *(int *)(iVar47 + 0x61c);
              psVar39[0x874] = *(short *)(iVar23 + iVar44 * 4);
              psVar39[0x875] = *(short *)(iVar23 + iVar44 * 4 + 2) << 1;
              iVar47 = (int)*(char *)(iVar47 + iVar40 * 4 + (uVar30 & 0xfffffffe) + 1) >> 1;
              bVar16 = iVar47 == 1;
              psVar35 = psVar39;
            }
            else {
              psVar35 = psVar38;
              if ((*(uint *)(param_1 + 0xf00) & 0x80) != 0) goto LAB_00328748;
              iVar40 = *(int *)(param_1 + ((0x23 < uVar30) + 0x3ba) * 4 + 4);
              bVar16 = false;
              psVar35 = psVar11;
              if (((uint)psVar11 & *(uint *)(psVar31 + iVar40 * 2)) == 0) {
LAB_00328ccc:
                bVar16 = false;
                iVar47 = -1;
              }
              else {
                iVar47 = iVar47 + param_4 * 4;
                iVar44 = *(int *)(iVar47 + 0x5fc);
                iVar23 = *piVar18 * ((uVar30 & 0xf) >> 2) + 3 +
                         *(int *)(*(int *)(param_1 + 0x13d4) + iVar40 * 4);
                psVar35 = (short *)(iVar40 * 4 + *(int *)(iVar47 + 0x61c) + ((int)uVar30 >> 2 & 2U))
                ;
                psVar39[0x874] = *(short *)(iVar44 + iVar23 * 4);
                psVar39[0x875] = *(short *)(iVar44 + iVar23 * 4 + 2) / 2;
                iVar47 = (int)*(char *)((int)psVar35 + 1) << 1;
              }
            }
          }
        }
        if (cVar1 == '\x01') {
          bVar16 = bVar16 + 1;
        }
        if (cVar2 == '\x01') {
          bVar16 = bVar16 + 1;
        }
        if (bVar16 < 2) {
          if (bVar16 == 1) {
            if (cVar2 == '\x01') goto LAB_00328ab6;
            if (cVar1 == '\x01') {
              sVar4 = *(short *)(param_1 + iVar26 * 4);
              sVar3 = *(short *)(iVar50 + 2);
            }
            else {
              sVar4 = *psVar14;
              sVar3 = psVar14[1];
            }
            psVar31 = (short *)(int)sVar4;
            iVar47 = (int)sVar3;
          }
          else if (iVar47 == -2 && (cVar1 == -2 && cVar2 != -2)) {
LAB_00328ab6:
            psVar31 = (short *)(int)*(short *)(param_1 + iVar13 * 4);
            iVar47 = (int)*(short *)(iVar34 + 2);
          }
          else {
            psVar31 = (short *)(int)*(short *)(param_1 + iVar26 * 4);
            psVar21 = (short *)(int)*(short *)(param_1 + iVar13 * 4);
            psVar27 = (short *)(int)*psVar14;
            if ((int)psVar31 < (int)psVar21) {
              if (((int)psVar31 < (int)psVar27) && (psVar31 = psVar21, (int)psVar27 <= (int)psVar21)
                 ) {
                psVar31 = psVar27;
              }
            }
            else if (((int)psVar27 < (int)psVar31) &&
                    (psVar31 = psVar21, (int)psVar21 < (int)psVar27)) {
              psVar31 = psVar27;
            }
            iVar47 = (int)*(short *)(iVar50 + 2);
            iVar13 = (int)psVar14[1];
            iVar26 = (int)*(short *)(iVar34 + 2);
            if (iVar47 < iVar26) {
              if ((iVar47 < iVar13) && (iVar47 = iVar26, iVar13 <= iVar26)) {
                iVar47 = iVar13;
              }
            }
            else if ((iVar13 < iVar47) && (iVar47 = iVar26, iVar26 < iVar13)) {
              iVar47 = iVar13;
            }
          }
        }
        else {
          psVar31 = (short *)(int)*(short *)(param_1 + iVar26 * 4);
          psVar21 = (short *)(int)*(short *)(param_1 + iVar13 * 4);
          psVar27 = (short *)(int)*psVar14;
          if ((int)psVar31 < (int)psVar21) {
            if (((int)psVar31 < (int)psVar27) && (psVar31 = psVar21, (int)psVar27 <= (int)psVar21))
            {
              psVar31 = psVar27;
            }
          }
          else if (((int)psVar27 < (int)psVar31) && (psVar31 = psVar21, (int)psVar21 < (int)psVar27)
                  ) {
            psVar31 = psVar27;
          }
          iVar47 = (int)*(short *)(iVar50 + 2);
          iVar13 = (int)*(short *)(iVar34 + 2);
          iVar26 = (int)psVar14[1];
          if (iVar47 < iVar13) {
            if ((iVar47 < iVar26) && (iVar47 = iVar13, iVar26 <= iVar13)) {
              iVar47 = iVar26;
            }
          }
          else if ((iVar26 < iVar47) && (iVar47 = iVar13, iVar13 < iVar26)) {
            iVar47 = iVar26;
          }
        }
      }
      psVar14 = (short *)(iVar49 * -6 + iVar7);
      if (((int)psVar14 <= (int)psVar31) &&
         (psVar14 = (short *)(iVar49 * -6 + ((iVar6 - local_e0) * 6 - iVar7)),
         (int)psVar31 <= (int)psVar14)) {
        psVar14 = psVar31;
      }
      iVar13 = iVar20 * -6 + iVar7;
      if ((iVar13 <= iVar47) &&
         (iVar13 = iVar20 * -6 + ((iVar8 - local_d4) * 6 - iVar7), iVar47 <= iVar13)) {
        iVar13 = iVar47;
      }
      if (param_3 == 4) {
        psVar35 = (short *)0x0;
        psVar31 = psVar35;
      }
      iVar47 = iVar49 >> 1;
      iVar26 = iVar20 >> 1;
      if (param_3 != 4) {
        uVar30 = *(uint *)(param_1 + 0x4f0);
        iVar34 = *(int *)(param_1 + 0x4e8);
        uVar32 = *(uint *)(param_1 + 0x4f8);
        uVar15 = *(uint *)(iVar34 + (uVar30 >> 3));
        uVar15 = (uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
                 uVar15 >> 0x18) << (uVar30 & 7);
        if ((uVar15 & 0xaa800000) == 0) {
          uVar30 = uVar30 + 8;
          uVar22 = uVar32;
          if (uVar30 <= uVar32) {
            uVar22 = uVar30;
          }
          uVar24 = *(uint *)(iVar34 + (uVar22 >> 3));
          uVar24 = uVar15 | ((uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 |
                              (uVar24 >> 0x10 & 0xff) << 8 | uVar24 >> 0x18) << (uVar22 & 7)) >> 8;
          uVar33 = uVar24 | 1;
          if ((uVar24 & 0xaaaaaaaa) != 0) {
            uVar30 = 0x1f;
            do {
              uVar15 = uVar30 & 0xff;
              uVar30 = uVar30 - 1;
              uVar33 = (uVar33 >> 0x1e | uVar33 << 2) - ((uVar33 << uVar15) >> (uVar30 & 0xff));
            } while (-1 < (int)uVar33);
            uVar22 = uVar22 + 0x37 + uVar30 * -2;
            if (uVar32 <= uVar22) {
              uVar22 = uVar32;
            }
            *(uint *)(param_1 + 0x4f0) = uVar22;
            uVar15 = *(uint *)(iVar34 + (uVar22 >> 3));
            psVar31 = (short *)((int)(((int)(uVar33 * -0x80000000) >> 0x1f ^
                                      ((uVar33 << (uVar30 & 0xff)) >> (uVar30 & 0xff)) - 1) + 1) >>
                               1);
            uVar15 = (uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
                     uVar15 >> 0x18) << (uVar22 & 7);
            goto LAB_00328488;
          }
          psVar31 = (short *)0x80000000;
LAB_00328490:
          if (uVar32 <= uVar30) {
            uVar30 = uVar32;
          }
          uVar22 = *(uint *)(iVar34 + (uVar30 >> 3));
          uVar15 = uVar15 | ((uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 |
                              (uVar22 >> 0x10 & 0xff) << 8 | uVar22 >> 0x18) << (uVar30 & 7)) >> 8;
          uVar22 = uVar15 | 1;
          if ((uVar15 & 0xaaaaaaaa) == 0) {
LAB_00328ba2:
            av_log(*(undefined4 *)(param_1 + 4),0x10,"invalid MV vlc\n");
            return 0xffffffff;
          }
          uVar15 = 0x1f;
          do {
            uVar24 = uVar15 & 0xff;
            uVar15 = uVar15 - 1;
            uVar22 = (uVar22 >> 0x1e | uVar22 << 2) - ((uVar22 << uVar24) >> (uVar15 & 0xff));
          } while (-1 < (int)uVar22);
          uVar30 = uVar30 + 0x37 + uVar15 * -2;
          if (uVar32 <= uVar30) {
            uVar30 = uVar32;
          }
          *(uint *)(param_1 + 0x4f0) = uVar30;
          psVar35 = (short *)((int)(((int)(uVar22 * -0x80000000) >> 0x1f ^
                                    ((uVar22 << (uVar15 & 0xff)) >> (uVar15 & 0xff)) - 1) + 1) >> 1)
          ;
          if (psVar31 == (short *)0x80000000) goto LAB_00328ba2;
        }
        else {
          uVar22 = uVar30 + (byte)(&DAT_0043f8b8)[uVar15 >> 0x18];
          if (uVar32 <= uVar30 + (byte)(&DAT_0043f8b8)[uVar15 >> 0x18]) {
            uVar22 = uVar32;
          }
          *(uint *)(param_1 + 0x4f0) = uVar22;
          uVar30 = *(uint *)(iVar34 + (uVar22 >> 3));
          psVar31 = (short *)(int)(char)(&DAT_0043f6b8)[uVar15 >> 0x18];
          uVar15 = (uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10 | (uVar30 >> 0x10 & 0xff) << 8 |
                   uVar30 >> 0x18) << (uVar22 & 7);
LAB_00328488:
          if ((uVar15 & 0xaa800000) == 0) {
            uVar30 = uVar22 + 8;
            goto LAB_00328490;
          }
          uVar30 = uVar22 + (byte)(&DAT_0043f8b8)[uVar15 >> 0x18];
          if (uVar32 <= uVar22 + (byte)(&DAT_0043f8b8)[uVar15 >> 0x18]) {
            uVar30 = uVar32;
          }
          *(uint *)(param_1 + 0x4f0) = uVar30;
          psVar35 = (short *)(int)(char)(&DAT_0043f6b8)[uVar15 >> 0x18];
        }
        if (param_3 == 3) {
          iVar13 = (int)psVar31 + (iVar13 + 1 >> 1);
          iVar34 = (int)psVar35 + ((int)psVar14 + 1 >> 1);
          piVar41 = *(int **)(&DAT_0008977c + param_1);
          if (param_4 == 0) {
            piVar41 = *(int **)(&DAT_00089780 + param_1);
          }
          iVar50 = (iVar13 + 0x3000U) / 3 - 0x1000;
          uVar30 = iVar20 + iVar50;
          iVar44 = (iVar34 + 0x3000U) / 3 - 0x1000;
          iVar40 = iVar49 + iVar44;
          iVar44 = iVar44 * -3 + iVar34 + (iVar50 * -3 + iVar13) * 4;
          if (iVar40 < 0) {
            if (-0x11 < iVar40) {
              iVar50 = *(int *)(&DAT_000897a8 + param_1) - local_e0;
              iVar28 = *(int *)(&DAT_000897ac + param_1);
              iVar23 = iVar28 - local_d4;
              goto LAB_00328234;
            }
            iVar28 = *(int *)(&DAT_000897ac + param_1);
            iVar40 = -0x10;
            iVar23 = iVar28 - local_d4;
            if ((int)uVar30 < -0x10) goto LAB_00328ae8;
LAB_00328244:
            bVar51 = true;
            if ((int)(iVar23 + 0xfU) <= (int)uVar30) {
              uVar30 = iVar23 + 0xfU;
            }
          }
          else {
            uVar32 = uVar30 >> 0x1f;
            iVar50 = *(int *)(&DAT_000897a8 + param_1) - local_e0;
            if (iVar50 + -1 <= iVar40) {
              uVar32 = 1;
            }
            iVar28 = *(int *)(&DAT_000897ac + param_1);
            if (uVar32 == 0) {
              iVar23 = iVar28 - local_d4;
              if (iVar23 + -1 <= (int)uVar30) goto LAB_00328234;
              bVar51 = false;
            }
            else {
              iVar23 = iVar28 - local_d4;
LAB_00328234:
              if (iVar50 + 0xf <= iVar40) {
                iVar40 = iVar50 + 0xf;
              }
              if (-0x11 < (int)uVar30) goto LAB_00328244;
LAB_00328ae8:
              uVar30 = 0xfffffff0;
              bVar51 = true;
            }
          }
          local_b4 = (int *)(&DAT_000897ac + param_1);
          iVar29 = *(int *)(param_1 + 0xea0);
          iVar50 = iVar29 * iVar20;
          iVar23 = *piVar41 + uVar30 * iVar29 + iVar40;
          iVar36 = *(int *)(param_1 + 0x610);
          if (bVar51) {
            (**(code **)(param_1 + 0x20c))
                      (*(undefined4 *)(&DAT_00089624 + param_1),iVar23,iVar29,iVar29,local_e0 + 1,
                       local_d4 + 1,iVar40,uVar30,*(undefined4 *)(&DAT_000897a8 + param_1),iVar28);
            iVar23 = *(int *)(&DAT_00089624 + param_1);
            iVar29 = *(int *)(param_1 + 0xea0);
          }
          (**(code **)(puVar37 + iVar44 * 4))
                    (iVar36 + iVar50 + iVar49,iVar23,iVar29,local_e0,local_d4);
          if (*(int *)(param_1 + 0xec8) << 0x12 < 0) {
LAB_00328370:
            uVar30 = iVar34 * 2;
            iVar13 = iVar13 * 2;
          }
          else {
            if (iVar40 < iVar49) {
              iVar40 = iVar40 + 1;
            }
            if ((int)uVar30 < iVar20) {
              uVar30 = uVar30 + 1;
            }
            piVar41 = piVar41 + 1;
            piVar45 = (int *)(param_1 + 0x614);
            do {
              while( true ) {
                iVar49 = *(int *)(param_1 + 0xea4);
                piVar48 = piVar45 + 1;
                iVar50 = *piVar45 + iVar49 * iVar26 + iVar47;
                iVar20 = iVar49 * ((int)uVar30 >> 1) + (iVar40 >> 1) + *piVar41;
                piVar45 = piVar48;
                if (!bVar51) break;
                (**(code **)(param_1 + 0x20c))
                          (*(undefined4 *)(&DAT_00089624 + param_1),iVar20,iVar49,iVar49,
                           local_8c + 1,iVar46 + 1,iVar40 >> 1,(int)uVar30 >> 1,
                           *(int *)(&DAT_000897a8 + param_1) >> 1,*local_b4 >> 1);
                (**(code **)(puVar37 + iVar44 * 4))
                          (iVar50,*(undefined4 *)(&DAT_00089624 + param_1),
                           *(undefined4 *)(param_1 + 0xea4),local_8c,iVar46);
                piVar41 = piVar41 + 1;
                if (piVar48 == (int *)(param_1 + 0x61c)) goto LAB_00328370;
              }
              (**(code **)(puVar37 + iVar44 * 4))(iVar50,iVar20,iVar49,local_8c,iVar46);
              piVar41 = piVar41 + 1;
            } while (piVar48 != (int *)(param_1 + 0x61c));
            uVar30 = iVar34 * 2;
            iVar13 = iVar13 * 2;
          }
          goto LAB_00328378;
        }
        if ((param_3 - 2U & 0xfffffffd) == 0) goto LAB_00327f84;
        piVar41 = *(int **)(&DAT_0008977c + param_1);
        if (param_4 == 0) {
          piVar41 = *(int **)(&DAT_00089780 + param_1);
        }
        iVar34 = ((iVar13 + 0x6003U) / 6 - 0x1000) + (int)psVar31;
        uVar30 = iVar34 + iVar20;
        iVar40 = (((int)psVar14 + 0x6003U) / 6 - 0x1000) + (int)psVar35;
        iVar13 = iVar40 + iVar49;
        if (iVar13 < 0) {
          if (-0x11 < iVar13) {
            iVar23 = *(int *)(&DAT_000897ac + param_1);
            iVar50 = *(int *)(&DAT_000897a8 + param_1) - local_e0;
            iVar44 = iVar23 - local_d4;
            goto LAB_0032857c;
          }
          iVar23 = *(int *)(&DAT_000897ac + param_1);
          iVar13 = -0x10;
          iVar44 = iVar23 - local_d4;
          if ((int)uVar30 < -0x10) goto LAB_00328924;
LAB_0032858c:
          bVar51 = true;
          if ((int)(iVar44 + 0xfU) <= (int)uVar30) {
            uVar30 = iVar44 + 0xfU;
          }
        }
        else {
          uVar32 = uVar30 >> 0x1f;
          iVar23 = *(int *)(&DAT_000897ac + param_1);
          iVar50 = *(int *)(&DAT_000897a8 + param_1) - local_e0;
          if (iVar50 + -1 <= iVar13) {
            uVar32 = 1;
          }
          if (uVar32 == 0) {
            iVar44 = iVar23 - local_d4;
            if (iVar44 + -1 <= (int)uVar30) goto LAB_0032857c;
            bVar51 = false;
          }
          else {
            iVar44 = iVar23 - local_d4;
LAB_0032857c:
            if (iVar50 + 0xf <= iVar13) {
              iVar13 = iVar50 + 0xf;
            }
            if (-0x11 < (int)uVar30) goto LAB_0032858c;
LAB_00328924:
            uVar30 = 0xfffffff0;
            bVar51 = true;
          }
        }
        local_b4 = (int *)(&DAT_000897ac + param_1);
        iVar28 = *(int *)(param_1 + 0xea0);
        iVar29 = *(int *)(param_1 + 0x610);
        iVar44 = iVar28 * iVar20;
        iVar50 = uVar30 * iVar28 + iVar13 + *piVar41;
        if (bVar51) {
          (**(code **)(param_1 + 0x20c))
                    (*(undefined4 *)(&DAT_00089624 + param_1),iVar50,iVar28,iVar28,local_e0 + 1,
                     local_d4 + 1,iVar13,uVar30,*(undefined4 *)(&DAT_000897a8 + param_1),iVar23);
          iVar50 = *(int *)(&DAT_00089624 + param_1);
          iVar28 = *(int *)(param_1 + 0xea0);
        }
        (**(code **)(puVar9 + iVar42))(iVar44 + iVar49 + iVar29,iVar50,iVar28,local_d4);
        if (-1 < *(int *)(param_1 + 0xec8) << 0x12) {
          if (iVar13 < iVar49) {
            iVar13 = iVar13 + 1;
          }
          if ((int)uVar30 < iVar20) {
            uVar30 = uVar30 + 1;
          }
          piVar41 = piVar41 + 1;
          piVar45 = (int *)(param_1 + 0x614);
          do {
            while( true ) {
              iVar49 = *(int *)(param_1 + 0xea4);
              piVar48 = piVar45 + 1;
              iVar44 = *piVar45 + iVar49 * iVar26 + iVar47;
              iVar20 = iVar49 * ((int)uVar30 >> 1) + (iVar13 >> 1) + *piVar41;
              piVar45 = piVar48;
              if (!bVar51) break;
              (**(code **)(param_1 + 0x20c))
                        (*(undefined4 *)(&DAT_00089624 + param_1),iVar20,iVar49,iVar49,local_8c + 1,
                         iVar46 + 1,iVar13 >> 1,(int)uVar30 >> 1,
                         *(int *)(&DAT_000897a8 + param_1) >> 1,*local_b4 >> 1);
              (*(code *)*puVar43)(iVar44,*(undefined4 *)(&DAT_00089624 + param_1),
                                  *(undefined4 *)(param_1 + 0xea4),iVar46);
              piVar41 = piVar41 + 1;
              if (piVar48 == (int *)(param_1 + 0x61c)) goto LAB_0032869e;
            }
            (*(code *)*puVar43)(iVar44,iVar20,iVar49,iVar46);
            piVar41 = piVar41 + 1;
          } while (piVar48 != (int *)(param_1 + 0x61c));
        }
LAB_0032869e:
        iVar20 = iVar34 * 0x60000 + (iVar40 * 6 & 0xffffU);
        if (!(7 >= (int)local_b0 && local_d4 == 8)) goto LAB_003286ba;
LAB_00328386:
        uVar30 = (uint)(byte)(&DAT_005282bc)[iVar12];
        iVar49 = iVar17 + 0x430 + uVar30;
        *(int *)(param_1 + (iVar49 + 8) * 4) = iVar20;
        bVar51 = local_e8 == 7;
        if (local_e8 < 8) {
          bVar51 = local_e0 == 8;
        }
        if (bVar51) {
          *(int *)(param_1 + (iVar49 + 9) * 4) = iVar20;
LAB_003283b4:
          *(int *)(param_1 + (uVar30 + iVar17 + 0x431) * 4) = iVar20;
        }
LAB_003283c0:
        if (bVar5) {
          *(int *)(param_1 + ((uint)(byte)(&DAT_005282bc)[iVar12] + iVar17 + 0x430) * 4) = iVar20;
        }
      }
      else {
LAB_00327f84:
        piVar41 = *(int **)(&DAT_0008977c + param_1);
        if (param_4 == 0) {
          piVar41 = *(int **)(&DAT_00089780 + param_1);
        }
        uVar15 = ((iVar13 + 0x3001U) / 3 - 0x1000) + (int)psVar31;
        uVar32 = iVar20 + ((int)uVar15 >> 1);
        uVar30 = (((int)psVar14 + 0x3001U) / 3 - 0x1000) + (int)psVar35;
        iVar13 = iVar49 + ((int)uVar30 >> 1);
        iVar34 = (uVar30 & 1) + (uVar15 & 1) * 2;
        if (iVar13 < 0) {
          if (-0x11 < iVar13) {
            iVar50 = *(int *)(&DAT_000897ac + param_1);
            iVar44 = *(int *)(&DAT_000897a8 + param_1) - local_e0;
            iVar40 = iVar50 - local_d4;
            goto LAB_00328006;
          }
          iVar50 = *(int *)(&DAT_000897ac + param_1);
          iVar13 = -0x10;
          iVar40 = iVar50 - local_d4;
          if ((int)uVar32 < -0x10) goto LAB_003288f2;
LAB_00328016:
          bVar51 = true;
          if ((int)(iVar40 + 0xfU) <= (int)uVar32) {
            uVar32 = iVar40 + 0xfU;
          }
        }
        else {
          uVar22 = uVar32 >> 0x1f;
          iVar50 = *(int *)(&DAT_000897ac + param_1);
          iVar44 = *(int *)(&DAT_000897a8 + param_1) - local_e0;
          if (iVar44 + -1 <= iVar13) {
            uVar22 = 1;
          }
          if (uVar22 == 0) {
            iVar40 = iVar50 - local_d4;
            if (iVar40 + -1 <= (int)uVar32) goto LAB_00328006;
            bVar51 = false;
          }
          else {
            iVar40 = iVar50 - local_d4;
LAB_00328006:
            if (iVar44 + 0xf <= iVar13) {
              iVar13 = iVar44 + 0xf;
            }
            if (-0x11 < (int)uVar32) goto LAB_00328016;
LAB_003288f2:
            uVar32 = 0xfffffff0;
            bVar51 = true;
          }
        }
        local_b4 = (int *)(&DAT_000897ac + param_1);
        iVar28 = *(int *)(param_1 + 0x610);
        iVar23 = *(int *)(param_1 + 0xea0);
        iVar40 = iVar23 * iVar20;
        iVar44 = uVar32 * iVar23 + iVar13 + *piVar41;
        if (bVar51) {
          (**(code **)(param_1 + 0x20c))
                    (*(undefined4 *)(&DAT_00089624 + param_1),iVar44,iVar23,iVar23,local_e0 + 1,
                     local_d4 + 1,iVar13,uVar32,*(undefined4 *)(&DAT_000897a8 + param_1),iVar50);
          iVar44 = *(int *)(&DAT_00089624 + param_1);
          iVar23 = *(int *)(param_1 + 0xea0);
        }
        (**(code **)((int)(puVar9 + iVar42) + iVar34 * 4))
                  (iVar40 + iVar49 + iVar28,iVar44,iVar23,local_d4);
        if (-1 < *(int *)(param_1 + 0xec8) << 0x12) {
          if (iVar13 < iVar49) {
            iVar13 = iVar13 + 1;
          }
          if ((int)uVar32 < iVar20) {
            uVar32 = uVar32 + 1;
          }
          piVar41 = piVar41 + 1;
          piVar45 = (int *)(param_1 + 0x614);
          do {
            while( true ) {
              iVar49 = *(int *)(param_1 + 0xea4);
              piVar48 = piVar45 + 1;
              iVar40 = *piVar45 + iVar49 * iVar26 + iVar47;
              iVar20 = iVar49 * ((int)uVar32 >> 1) + (iVar13 >> 1) + *piVar41;
              piVar45 = piVar48;
              if (!bVar51) break;
              (**(code **)(param_1 + 0x20c))
                        (*(undefined4 *)(&DAT_00089624 + param_1),iVar20,iVar49,iVar49,local_8c + 1,
                         iVar46 + 1,iVar13 >> 1,(int)uVar32 >> 1,
                         *(int *)(&DAT_000897a8 + param_1) >> 1,*local_b4 >> 1);
              (*(code *)puVar43[iVar34])
                        (iVar40,*(undefined4 *)(&DAT_00089624 + param_1),
                         *(undefined4 *)(param_1 + 0xea4),iVar46);
              piVar41 = piVar41 + 1;
              if ((int *)(param_1 + 0x61c) == piVar48) goto LAB_00328130;
            }
            (*(code *)puVar43[iVar34])(iVar40,iVar20,iVar49,iVar46);
            piVar41 = piVar41 + 1;
          } while ((int *)(param_1 + 0x61c) != piVar48);
        }
LAB_00328130:
        uVar30 = uVar30 * 3;
        iVar13 = uVar15 * 3;
        if (param_3 != 4) {
LAB_00328378:
          iVar20 = iVar13 * 0x10000 + (uVar30 & 0xffff);
          if (!(7 < (int)local_b0 || local_d4 != 8)) goto LAB_00328386;
LAB_003286ba:
          bVar51 = local_e8 == 7;
          if (local_e8 < 8) {
            bVar51 = local_e0 == 8;
          }
          if (bVar51) {
            uVar30 = (uint)(byte)(&DAT_005282bc)[iVar12];
            goto LAB_003283b4;
          }
          goto LAB_003283c0;
        }
        iVar20 = uVar15 * 0x30000 + (uVar30 & 0xffff);
      }
      iVar49 = *piVar18;
      iVar13 = *(int *)(param_1 + param_4 * 4 + 0xc0c);
      iVar12 = iVar49 * 4;
      iVar47 = iVar13 + iVar25 * 4;
      if (local_c8 == 4) {
        *(int *)(iVar13 + iVar25 * 4) = iVar20;
        if (iVar19 != 1) {
          *(int *)(iVar47 + iVar49 * 4) = iVar20;
          if (iVar19 != 2) {
            *(int *)(iVar47 + iVar12 + iVar49 * 4) = iVar20;
            *(int *)(iVar49 * 8 + iVar47 + iVar12) = iVar20;
          }
        }
      }
      else if (local_c8 == 8) {
        *(int *)(iVar13 + iVar25 * 4) = iVar20;
        *(int *)(iVar47 + 4) = iVar20;
        if (iVar19 != 1) {
          iVar12 = iVar47 + iVar12;
          *(int *)(iVar47 + iVar49 * 4) = iVar20;
          *(int *)(iVar12 + 4) = iVar20;
          if (iVar19 != 2) {
            *(int *)(iVar12 + iVar49 * 4) = iVar20;
            *(int *)(iVar47 + iVar49 * 8 + 4) = iVar20;
            *(int *)(iVar49 * 8 + iVar12) = iVar20;
            *(int *)(iVar49 * 0xc + iVar47 + 4) = iVar20;
          }
        }
      }
      else if (local_c8 == 0x10) {
        iVar12 = iVar47 + iVar12;
        *(int *)(iVar13 + iVar25 * 4) = iVar20;
        *(int *)(iVar47 + 4) = iVar20;
        *(int *)(iVar47 + 8) = iVar20;
        *(int *)(iVar47 + 0xc) = iVar20;
        *(int *)(iVar47 + iVar49 * 4) = iVar20;
        *(int *)(iVar12 + 4) = iVar20;
        *(int *)(iVar12 + 8) = iVar20;
        *(int *)(iVar12 + 0xc) = iVar20;
        if (iVar19 != 2) {
          iVar25 = iVar49 * 0xc + iVar47;
          iVar47 = iVar47 + iVar49 * 8;
          *(int *)(iVar12 + iVar49 * 4) = iVar20;
          *(int *)(iVar47 + 4) = iVar20;
          *(int *)(iVar47 + 8) = iVar20;
          *(int *)(iVar47 + 0xc) = iVar20;
          *(int *)(iVar49 * 8 + iVar12) = iVar20;
          *(int *)(iVar25 + 4) = iVar20;
          *(int *)(iVar25 + 8) = iVar20;
          *(int *)(iVar25 + 0xc) = iVar20;
        }
      }
      local_e8 = local_e8 + local_e0;
    } while (local_e8 < 0x10);
    local_b0 = local_b0 + local_d4;
    if (0xf < (int)local_b0) {
      return 0;
    }
  } while( true );
}
