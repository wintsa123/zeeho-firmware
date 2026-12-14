// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007cfe0、LZCOUNT，操作全局量 LAB_0005b1fa、LAB_0005e3c8，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005b060
// 地址：0x5b060
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_0005b060(undefined4 param_1,int *param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  uint *puVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  int iVar37;
  uint uVar38;
  uint uVar39;
  int *piVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  int *piVar45;
  int iVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  int iVar51;
  uint uVar52;
  uint uVar53;
  uint uVar54;
  uint uVar55;
  int iVar56;
  uint uVar57;
  uint uVar58;
  uint *local_100;
  uint *local_fc;
  uint *local_f8;
  uint *local_ec;
  uint *local_e8;
  uint local_e4;
  uint local_e0;
  uint local_dc;
  uint local_d4;
  uint local_d0;
  uint *local_cc;
  uint *local_c4;
  uint *local_c0;
  uint *local_bc;
  uint local_b8;
  int local_b4;
  int local_a8;
  uint local_a4;
  uint local_a0;
  uint local_9c;
  uint local_94;
  uint local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  uint local_80;
  int local_50;
  uint *local_4c;
  uint *local_48;

  piVar40 = (int *)*param_2;
  piVar45 = (int *)param_2[1];
  iVar51 = param_2[2];
  iVar30 = piVar40[0x11];
  iVar37 = piVar40[0x12];
  local_50 = FUN_0007cfe0(iVar37 * param_3,param_4);
  iVar11 = FUN_0007cfe0(iVar37 + iVar37 * param_3,param_4);
  iVar24 = piVar40[8];
  iVar31 = piVar45[8];
  iVar46 = iVar24 >> 2;
  local_4c = (uint *)(iVar24 * local_50 + *piVar40);
  local_48 = (uint *)(*piVar45 + iVar31 * local_50 * 4);
  if (local_50 < iVar11) {
    iVar25 = iVar31 >> 2;
    if (local_50 < 1) {
      do {
        iVar32 = iVar46;
        if (iVar37 + -1 <= local_50) {
          iVar32 = 0;
        }
        if (0 < iVar30) {
          local_c4 = local_4c + iVar32 + -1;
          local_cc = local_4c;
          local_100 = local_48 + iVar25 * 2 + 2;
          local_fc = local_48 + iVar25 * 2;
          local_ec = local_48 + iVar25;
          local_e8 = local_48 + iVar25 + 1;
          local_e4 = 0;
          puVar10 = local_48;
          do {
            local_f8 = puVar10 + 4;
            uVar17 = *local_cc;
            uVar33 = local_cc[iVar32 - (uint)(local_e4 != 0)];
            if ((int)local_e4 < iVar30 + -1) {
              iVar12 = 4;
            }
            else {
              iVar12 = 0;
            }
            uVar34 = *(uint *)((int)local_cc + iVar12);
            uVar18 = local_cc[(uint)((int)local_e4 < iVar30 + -1) + iVar32];
            uVar50 = local_cc[-(uint)(local_e4 != 0)];
            uVar52 = *local_cc;
            uVar26 = *(uint *)(iVar51 + (uVar52 & 0xffffff) * 4);
            local_c4 = local_c4 + 1;
            uVar35 = *local_c4;
            if (uVar50 == uVar52) {
              uVar36 = 0;
            }
            else {
              uVar36 = *(uint *)(iVar51 + (uVar50 & 0xffffff) * 4);
              iVar12 = (uVar26 & 0xff0000) - (uVar36 & 0xff0000);
              if (iVar12 < 0) {
                iVar12 = -iVar12;
              }
              if (iVar12 < 0x300001) {
                iVar12 = (uVar26 & 0xff00) - (uVar36 & 0xff00);
                if (iVar12 < 0) {
                  iVar12 = -iVar12;
                }
                if (iVar12 < 0x701) {
                  iVar12 = (uVar26 & 0xff) - (uVar36 & 0xff);
                  if (iVar12 < 0) {
                    iVar12 = -iVar12;
                  }
                  if (iVar12 < 7) {
                    uVar36 = 0;
                  }
                  else {
                    uVar36 = 1;
                  }
                  goto LAB_0005b1fa;
                }
              }
              uVar36 = 1;
            }
LAB_0005b1fa:
            if (uVar17 != uVar52) {
              uVar13 = *(uint *)(iVar51 + (uVar17 & 0xffffff) * 4);
              iVar12 = (uVar26 & 0xff0000) - (uVar13 & 0xff0000);
              if (iVar12 < 0) {
                iVar12 = -iVar12;
              }
              if (iVar12 < 0x300001) {
                iVar12 = (uVar26 & 0xff00) - (uVar13 & 0xff00);
                if (iVar12 < 0) {
                  iVar12 = -iVar12;
                }
                if (0x700 < iVar12) goto LAB_0005e3c8;
                iVar12 = (uVar26 & 0xff) - (uVar13 & 0xff);
                if (iVar12 < 0) {
                  iVar12 = -iVar12;
                }
                uVar13 = (uint)(6 < iVar12) << 1;
              }
              else {
LAB_0005e3c8:
                uVar13 = 2;
              }
              uVar36 = uVar36 | uVar13;
            }
            if (uVar34 != uVar52) {
              uVar13 = *(uint *)(iVar51 + (uVar34 & 0xffffff) * 4);
              iVar12 = (uVar26 & 0xff0000) - (uVar13 & 0xff0000);
              if (iVar12 < 0) {
                iVar12 = -iVar12;
              }
              if (iVar12 < 0x300001) {
                iVar12 = (uVar26 & 0xff00) - (uVar13 & 0xff00);
                if (iVar12 < 0) {
                  iVar12 = -iVar12;
                }
                if (0x700 < iVar12) goto LAB_0005e3ce;
                iVar12 = (uVar26 & 0xff) - (uVar13 & 0xff);
                if (iVar12 < 0) {
                  iVar12 = -iVar12;
                }
                uVar13 = (uint)(6 < iVar12) << 2;
              }
              else {
LAB_0005e3ce:
                uVar13 = 4;
              }
              uVar36 = uVar36 | uVar13;
            }
            if (uVar50 != uVar52) {
              uVar13 = *(uint *)(iVar51 + (uVar50 & 0xffffff) * 4);
              iVar12 = (uVar26 & 0xff0000) - (uVar13 & 0xff0000);
              if (iVar12 < 0) {
                iVar12 = -iVar12;
              }
              if (iVar12 < 0x300001) {
                iVar12 = (uVar26 & 0xff00) - (uVar13 & 0xff00);
                if (iVar12 < 0) {
                  iVar12 = -iVar12;
                }
                if (0x700 < iVar12) goto LAB_0005e3d4;
                iVar12 = (uVar26 & 0xff) - (uVar13 & 0xff);
                if (iVar12 < 0) {
                  iVar12 = -iVar12;
                }
                uVar13 = (uint)(6 < iVar12) << 3;
              }
              else {
LAB_0005e3d4:
                uVar13 = 8;
              }
              uVar36 = uVar36 | uVar13;
            }
            if (uVar52 != uVar34) {
              uVar13 = *(uint *)(iVar51 + (uVar34 & 0xffffff) * 4);
              iVar12 = (uVar26 & 0xff0000) - (uVar13 & 0xff0000);
              if (iVar12 < 0) {
                iVar12 = -iVar12;
              }
              if (iVar12 < 0x300001) {
                iVar12 = (uVar26 & 0xff00) - (uVar13 & 0xff00);
                if (iVar12 < 0) {
                  iVar12 = -iVar12;
                }
                if (0x700 < iVar12) goto LAB_0005e3da;
                iVar12 = (uVar26 & 0xff) - (uVar13 & 0xff);
                if (iVar12 < 0) {
                  iVar12 = -iVar12;
                }
                uVar13 = (uint)(6 < iVar12) << 4;
              }
              else {
LAB_0005e3da:
                uVar13 = 0x10;
              }
              uVar36 = uVar36 | uVar13;
            }
            if (uVar52 != uVar33) {
              uVar13 = *(uint *)(iVar51 + (uVar33 & 0xffffff) * 4);
              iVar12 = (uVar26 & 0xff0000) - (uVar13 & 0xff0000);
              if (iVar12 < 0) {
                iVar12 = -iVar12;
              }
              if (iVar12 < 0x300001) {
                iVar12 = (uVar26 & 0xff00) - (uVar13 & 0xff00);
                if (iVar12 < 0) {
                  iVar12 = -iVar12;
                }
                if (0x700 < iVar12) goto LAB_0005e3b0;
                iVar12 = (uVar26 & 0xff) - (uVar13 & 0xff);
                if (iVar12 < 0) {
                  iVar12 = -iVar12;
                }
                uVar13 = (uint)(6 < iVar12) << 5;
              }
              else {
LAB_0005e3b0:
                uVar13 = 0x20;
              }
              uVar36 = uVar36 | uVar13;
            }
            if (uVar52 != uVar35) {
              uVar13 = *(uint *)(iVar51 + (uVar35 & 0xffffff) * 4);
              iVar12 = (uVar26 & 0xff0000) - (uVar13 & 0xff0000);
              if (iVar12 < 0) {
                iVar12 = -iVar12;
              }
              if (iVar12 < 0x300001) {
                iVar12 = (uVar26 & 0xff00) - (uVar13 & 0xff00);
                if (iVar12 < 0) {
                  iVar12 = -iVar12;
                }
                if (0x700 < iVar12) goto LAB_0005e3b6;
                iVar12 = (uVar26 & 0xff) - (uVar13 & 0xff);
                if (iVar12 < 0) {
                  iVar12 = -iVar12;
                }
                uVar13 = (uint)(6 < iVar12) << 6;
              }
              else {
LAB_0005e3b6:
                uVar13 = 0x40;
              }
              uVar36 = uVar36 | uVar13;
            }
            uVar13 = uVar36;
            if (uVar52 != uVar18) {
              uVar13 = *(uint *)(iVar51 + (uVar18 & 0xffffff) * 4);
              iVar12 = (uVar26 & 0xff0000) - (uVar13 & 0xff0000);
              if (iVar12 < 0) {
                iVar12 = -iVar12;
              }
              if (iVar12 < 0x300001) {
                iVar12 = (uVar26 & 0xff00) - (uVar13 & 0xff00);
                if (iVar12 < 0) {
                  iVar12 = -iVar12;
                }
                if (0x700 < iVar12) goto LAB_0005e3bc;
                iVar12 = (uVar26 & 0xff) - (uVar13 & 0xff);
                if (iVar12 < 0) {
                  iVar12 = -iVar12;
                }
                uVar26 = (uint)(6 < iVar12) << 7;
              }
              else {
LAB_0005e3bc:
                uVar26 = 0x80;
              }
              uVar13 = uVar36 | uVar26;
            }
            uVar19 = uVar13 & 0xbf;
            uVar27 = (uVar13 & 7) >> 2;
            uVar14 = uVar13 & 0xdb;
            uVar28 = (uVar13 & 0x3f) >> 5;
            uVar26 = (int)uVar13 >> 7;
            if ((uVar19 == 0x37) || (uVar14 == 0x13)) {
              uVar41 = *(uint *)(iVar51 + (uVar17 & 0xffffff) * 4);
              uVar47 = *(uint *)(iVar51 + (uVar34 & 0xffffff) * 4);
              iVar12 = (uVar41 & 0xff0000) - (uVar47 & 0xff0000);
              if (iVar12 < 0) {
                iVar12 = -iVar12;
              }
              if (iVar12 < 0x300001) {
                iVar12 = (uVar41 & 0xff00) - (uVar47 & 0xff00);
                if (iVar12 < 0) {
                  iVar12 = -iVar12;
                }
                if (iVar12 < 0x701) {
                  uVar47 = (uVar41 & 0xff) - (uVar47 & 0xff);
                  uVar41 = (int)uVar47 >> 0x1f;
                  bVar5 = 6 < (int)((uVar47 ^ uVar41) - uVar41);
                  goto LAB_0005b49a;
                }
              }
              bVar5 = true;
            }
            else {
              bVar5 = false;
            }
LAB_0005b49a:
            if ((uVar14 == 0x49) || ((uVar13 & 0xef) == 0x6d)) {
              uVar41 = *(uint *)(iVar51 + (uVar35 & 0xffffff) * 4);
              uVar47 = *(uint *)(iVar51 + (uVar50 & 0xffffff) * 4);
              iVar12 = (uVar41 & 0xff0000) - (uVar47 & 0xff0000);
              if (iVar12 < 0) {
                iVar12 = -iVar12;
              }
              if (iVar12 < 0x300001) {
                iVar12 = (uVar41 & 0xff00) - (uVar47 & 0xff00);
                if (iVar12 < 0) {
                  iVar12 = -iVar12;
                }
                if (iVar12 < 0x701) {
                  iVar12 = (uVar41 & 0xff) - (uVar47 & 0xff);
                  if (iVar12 < 0) {
                    iVar12 = -iVar12;
                  }
                  bVar4 = 6 < iVar12;
                  goto LAB_0005b4b0;
                }
              }
              bVar4 = true;
            }
            else {
              bVar4 = false;
            }
LAB_0005b4b0:
            if ((((((((uVar13 & 0x6f) == 0x2a) || (uVar19 == 0x3a || (uVar13 & 0x5b) == 10)) ||
                   ((uVar13 & 0xdf) == 0x5a)) ||
                  (((uVar13 & 0x9f) == 0x8a || ((uVar13 & 0xcf) == 0x8a)))) ||
                 ((uVar13 & 0xef) == 0x4e || (uVar13 & 0x3f) == 0xe)) ||
                (((uVar13 & 0xfb) == 0x5a || (uVar36 == 0x5a || (uVar13 & 0xbb) == 0x8a)))) ||
               (((uVar13 & 0xaf) == 0x8a || ((uVar13 & 0xeb) == 0x8a)))) {
              uVar41 = *(uint *)(iVar51 + (uVar50 & 0xffffff) * 4);
              uVar47 = *(uint *)(iVar51 + (uVar17 & 0xffffff) * 4);
              iVar12 = (uVar41 & 0xff0000) - (uVar47 & 0xff0000);
              if (iVar12 < 0) {
                iVar12 = -iVar12;
              }
              if (iVar12 < 0x300001) {
                iVar12 = (uVar41 & 0xff00) - (uVar47 & 0xff00);
                if (iVar12 < 0) {
                  iVar12 = -iVar12;
                }
                if (iVar12 < 0x701) {
                  iVar12 = (uVar41 & 0xff) - (uVar47 & 0xff);
                  if (iVar12 < 0) {
                    iVar12 = -iVar12;
                  }
                  bVar1 = 6 < iVar12;
                  goto LAB_0005b522;
                }
              }
              bVar1 = true;
            }
            else {
              bVar1 = false;
            }
LAB_0005b522:
            bVar8 = (uVar13 & 0xef) != 0x6d;
            if ((((uVar13 & 0x1b) == 3) || ((uVar13 & 0x4f) == 0x43)) || ((uVar13 & 0x8b) == 0x83))
            {
              bVar6 = true;
            }
            else {
              bVar6 = (uVar13 & 0x6b) == 0x43;
            }
            if (((uVar13 & 0x4b) == 9) || ((uVar13 & 0x8b) == 0x89 || (uVar13 & 0x1f) == 0x19)) {
              bVar7 = true;
            }
            else {
              bVar7 = (uVar13 & 0x3b) == 0x19;
            }
            uVar41 = uVar13 & 0xb;
            if ((((uVar41 == 8) || ((uVar13 & 0xf9) == 0x68)) ||
                (((uVar13 & 0xf3) == 0x62 ||
                 ((((uVar13 & 0x6d) == 0x6c || ((uVar13 & 0x67) == 0x66)) ||
                  ((uVar13 & 0x3d) == 0x3c)))))) ||
               (((uVar13 & 0xf9) == 0xf8 || (uVar13 & 0x37) == 0x36 ||
                ((uVar13 & 0xf3) == 0xf2 || (uVar13 & 0xdd) == 0xdc)))) {
              bVar3 = true;
            }
            else {
              bVar3 = uVar41 == 2 ||
                      ((uVar13 & 0xd7) == 0x16 ||
                      ((uVar13 & 0xdd) == 0x1c || (uVar13 & 0xd7) == 0xd6));
            }
            if ((((uVar13 & 0xf) == 0xb) || ((uVar13 & 0x2b) == 0xb)) ||
               ((uVar13 & 0xfe) == 0x4a || (uVar13 & 0xfe) == 0x1a)) {
              uVar47 = *(uint *)(iVar51 + (uVar50 & 0xffffff) * 4);
              uVar54 = *(uint *)(iVar51 + (uVar17 & 0xffffff) * 4);
              iVar12 = (uVar47 & 0xff0000) - (uVar54 & 0xff0000);
              if (iVar12 < 0) {
                iVar12 = -iVar12;
              }
              if (iVar12 < 0x300001) {
                iVar12 = (uVar47 & 0xff00) - (uVar54 & 0xff00);
                if (iVar12 < 0) {
                  iVar12 = -iVar12;
                }
                if (iVar12 < 0x701) {
                  iVar12 = (uVar47 & 0xff) - (uVar54 & 0xff);
                  if (iVar12 < 0) {
                    iVar12 = -iVar12;
                  }
                  bVar2 = 6 < iVar12;
                  goto LAB_0005b650;
                }
              }
              bVar2 = true;
            }
            else {
              bVar2 = false;
            }
LAB_0005b650:
            uVar57 = uVar13 & 0x7e;
            uVar47 = uVar13 & 0x2f;
            uVar54 = uVar13 & 10;
            if (uVar57 != 0x2a) {
              uVar42 = LZCOUNT((uVar13 & 0xef) - 0xab);
            }
            else {
              uVar42 = 1;
            }
            iVar12 = uVar19 - 0x8f;
            if (uVar57 != 0x2a) {
              uVar42 = uVar42 >> 5;
            }
            uVar43 = (uint)(LZCOUNT(iVar12) | LZCOUNT(uVar57 - 0xe)) >> 5;
            if (((((uVar13 & 0x4f) == 0x4b) || (uVar47 == 0xb || (uVar13 & 0x9f) == 0x1b)) ||
                ((uVar13 & 0xbe) == 10)) ||
               ((uVar57 == 10 || (uVar13 & 0xee) == 10 || ((uVar13 & 0xeb) == 0x4b)))) {
              bVar9 = true;
            }
            else {
              bVar9 = (uVar13 & 0x3b) == 0x1b;
            }
            if (bVar5) {
              uVar53 = uVar52 >> 8 & 0xff00ff;
              uVar55 = uVar50 >> 8 & 0xff00ff;
              uVar19 = uVar52 & 0xff00ff;
              uVar38 = uVar50 & 0xff00ff;
              local_94 = uVar53 * 7;
              local_a8 = uVar19 * 7;
              *puVar10 = uVar19 * 5 + uVar38 * 3 >> 3 & 0xff00ff |
                         (uVar55 * 3 + uVar53 * 5) * 0x20 & 0xff00ff00;
              puVar10[1] = (uVar55 + local_94) * 0x20 & 0xff00ff00 |
                           local_a8 + uVar38 >> 3 & 0xff00ff;
              if (bVar4) {
                uVar38 = uVar17 >> 8 & 0xff00ff;
                goto LAB_0005b73a;
              }
              if (bVar2) goto LAB_0005eba0;
              if (bVar1) {
                uVar14 = (uVar53 * 3 + uVar55) * 0x40 & 0xff00ff00 |
                         uVar19 * 3 + uVar38 >> 2 & 0xff00ff;
LAB_0005eadc:
                *local_ec = uVar14;
              }
              else {
                if (uVar47 == 0x2f) goto LAB_0005eba0;
                if (uVar54 == 0) goto LAB_0005fa86;
LAB_00060b68:
                if (uVar41 == 2) {
                  uVar19 = ((uVar52 >> 8 & 0xff00ff) * 5 + (uVar50 >> 8 & 0xff00ff) * 3) * 0x20;
                  uVar14 = (uVar52 & 0xff00ff) * 5 + (uVar50 & 0xff00ff) * 3 >> 3;
LAB_00061526:
                  *local_ec = uVar19 & 0xff00ff00 | uVar14 & 0xff00ff;
                }
                else {
LAB_00060b70:
                  if (uVar41 != 3) goto LAB_00061130;
                  uVar14 = ((uVar52 >> 8 & 0xff00ff) * 5 + (uVar50 >> 8 & 0xff00ff) * 3) * 0x20;
                  uVar19 = (uVar50 & 0xff00ff) * 3 + (uVar52 & 0xff00ff) * 5 >> 3;
LAB_00060ba8:
                  *local_ec = uVar19 & 0xff00ff | uVar14 & 0xff00ff00;
                }
              }
            }
            else if (bVar4) {
              local_94 = uVar52 >> 8 & 0xff00ff;
              uVar38 = uVar17 >> 8 & 0xff00ff;
              *puVar10 = (local_94 * 5 + uVar38 * 3) * 0x20 & 0xff00ff00 |
                         (uVar17 & 0xff00ff) * 3 + (uVar52 & 0xff00ff) * 5 >> 3 & 0xff00ff;
              if (bVar2) {
                local_94 = local_94 * 7;
                puVar10[1] = uVar52;
                local_a8 = (uVar52 & 0xff00ff) * 7;
                goto LAB_0005b73a;
              }
LAB_0005f320:
              if (bVar1) goto LAB_0005f338;
              if (uVar47 != 0x2f) goto LAB_0005fa26;
              puVar10[1] = uVar52;
              if (!bVar4) {
                *local_ec = uVar52;
                goto LAB_0005b758;
              }
LAB_0006009a:
              local_a8 = (uVar52 & 0xff00ff) * 7;
              uVar38 = uVar17 >> 8 & 0xff00ff;
              local_94 = (uVar52 >> 8 & 0xff00ff) * 7;
LAB_0005b73a:
              *local_ec = (uVar38 + local_94) * 0x20 & 0xff00ff00 |
                          (uVar17 & 0xff00ff) + local_a8 >> 3 & 0xff00ff;
            }
            else {
              if ((uVar41 == 0xb) || ((uVar13 & 0xfe) == 0x1a || (uVar13 & 0xfe) == 0x4a)) {
                uVar53 = *(uint *)(iVar51 + (uVar50 & 0xffffff) * 4);
                uVar38 = *(uint *)(iVar51 + (uVar17 & 0xffffff) * 4);
                iVar29 = (uVar53 & 0xff0000) - (uVar38 & 0xff0000);
                if (iVar29 < 0) {
                  iVar29 = -iVar29;
                }
                if (iVar29 < 0x300001) {
                  iVar29 = (uVar53 & 0xff00) - (uVar38 & 0xff00);
                  if (iVar29 < 0) {
                    iVar29 = -iVar29;
                  }
                  if (iVar29 < 0x701) {
                    iVar29 = (uVar53 & 0xff) - (uVar38 & 0xff);
                    if (iVar29 < 0) {
                      iVar29 = -iVar29;
                    }
                    if (iVar29 < 7) goto LAB_0005eb4a;
                  }
                }
                *puVar10 = uVar52;
                if (!bVar2) goto LAB_0005f320;
              }
              else {
LAB_0005eb4a:
                if (bVar1) {
                  *puVar10 = ((uVar52 >> 8 & 0xff00ff) * 5 + (uVar50 >> 8 & 0xff00ff) * 3) * 0x20 &
                             0xff00ff00 |
                             (uVar50 & 0xff00ff) * 3 + (uVar52 & 0xff00ff) * 5 >> 3 & 0xff00ff;
                  if (bVar2) goto LAB_0005eb9a;
LAB_0005f338:
                  local_94 = uVar52 >> 8 & 0xff00ff;
                  uVar14 = (uVar50 & 0xff00ff) + (uVar52 & 0xff00ff) * 3 >> 2 & 0xff00ff |
                           ((uVar50 >> 8 & 0xff00ff) + local_94 * 3) * 0x40 & 0xff00ff00;
                  puVar10[1] = uVar14;
                  if (!bVar4) goto LAB_0005eadc;
                  local_94 = local_94 * 7;
                  local_a8 = (uVar52 & 0xff00ff) * 7;
                  uVar38 = uVar17 >> 8 & 0xff00ff;
                  goto LAB_0005b73a;
                }
                if (uVar14 != 0x49 && bVar8) {
                  if (uVar19 == 0x37 || uVar14 == 0x13) {
                    uVar53 = (uVar52 >> 8 & 0xff00ff) * 3 + (uVar17 >> 8 & 0xff00ff);
                    uVar38 = (uVar52 & 0xff00ff) * 3 + (uVar17 & 0xff00ff);
                    goto LAB_00060498;
                  }
                  if (bVar6) {
LAB_00061fe0:
                    uVar38 = ((uVar50 >> 8 & 0xff00ff) * 3 + (uVar52 >> 8 & 0xff00ff) * 5) * 0x20;
                    uVar53 = (uVar50 & 0xff00ff) * 3 + (uVar52 & 0xff00ff) * 5 >> 3;
LAB_00062010:
                    *puVar10 = uVar53 & 0xff00ff | uVar38 & 0xff00ff00;
                  }
                  else {
                    if (!bVar7) {
                      if ((((((uVar13 & 0xf) == 0xb) || ((uVar13 & 0x5e) == 10)) ||
                           ((uVar13 & 0x2b) == 0xb)) ||
                          (((uVar13 & 0xbe) == 10 || ((uVar13 & 0x7a) == 10)))) ||
                         ((uVar13 & 0xee) == 10)) {
                        uVar38 = ((uVar17 >> 8 & 0xff00ff) + (uVar50 >> 8 & 0xff00ff)) * 0x80;
                        uVar53 = (uVar50 & 0xff00ff) + (uVar17 & 0xff00ff) >> 1;
                      }
                      else {
                        if (bVar3) goto LAB_00061fe0;
                        uVar38 = ((uVar50 >> 8 & 0xff00ff) +
                                 (uVar17 >> 8 & 0xff00ff) + (uVar52 >> 7 & 0x1fe01fe)) * 0x40;
                        uVar53 = (uVar50 & 0xff00ff) + (uVar17 & 0xff00ff) + (uVar52 & 0xff00ff) * 2
                                 >> 2;
                      }
                      goto LAB_00062010;
                    }
                    *puVar10 = (uVar17 & 0xff00ff) * 3 + (uVar52 & 0xff00ff) * 5 >> 3 & 0xff00ff |
                               ((uVar52 >> 8 & 0xff00ff) * 5 + (uVar17 >> 8 & 0xff00ff) * 3) * 0x20
                               & 0xff00ff00;
                  }
                }
                else {
                  uVar53 = (uVar52 >> 8 & 0xff00ff) * 3 + (uVar50 >> 8 & 0xff00ff);
                  uVar38 = (uVar52 & 0xff00ff) * 3 + (uVar50 & 0xff00ff);
LAB_00060498:
                  *puVar10 = (uVar53 & 0x3fc03fc) << 6 | uVar38 >> 2 & 0xff00ff;
                }
                if ((!bVar2) && (uVar47 != 0x2f)) {
LAB_0005fa26:
                  if (uVar54 == 0) {
                    puVar10[1] = ((uVar50 >> 8 & 0xff00ff) +
                                 (uVar52 >> 8 & 0xff00ff) * 5 + (uVar17 >> 8 & 0xff00ff) * 2) * 0x20
                                 & 0xff00ff00 |
                                 (uVar52 & 0xff00ff) * 5 + (uVar17 & 0xff00ff) * 2 +
                                 (uVar50 & 0xff00ff) >> 3 & 0xff00ff;
                    if (!bVar4) {
LAB_0005fa86:
                      local_84 = uVar50 >> 8;
                      local_d4 = uVar50 & 0xff00ff;
                      *local_ec = (uVar52 & 0xff00ff) * 5 + (uVar17 & 0xff00ff) + local_d4 * 2 >> 3
                                  & 0xff00ff |
                                  ((uVar52 >> 8 & 0xff00ff) * 5 + (uVar17 >> 8 & 0xff00ff) +
                                  (local_84 & 0xff00ff) * 2) * 0x20 & 0xff00ff00;
                      goto LAB_0005b758;
                    }
                    goto LAB_0006009a;
                  }
                  if (uVar41 == 8) {
                    uVar19 = uVar50 >> 8 & 0xff00ff;
                    iVar16 = (uVar52 >> 8 & 0xff00ff) * 5 + (uVar17 >> 8 & 0xff00ff) * 2;
                    iVar29 = (uVar52 & 0xff00ff) * 5 + (uVar17 & 0xff00ff) * 2;
                    uVar47 = uVar50 & 0xff00ff;
                  }
                  else {
                    if (uVar41 != 9) {
                      if (uVar19 != 0x37 && uVar14 != 0x13) {
                        if (uVar42 != 0) {
                          puVar10[1] = ((uVar50 >> 8 & 0xff00ff) +
                                       (uVar17 >> 7 & 0x1fe01fe) + (uVar52 >> 8 & 0xff00ff)) * 0x40
                                       & 0xff00ff00 |
                                       (uVar50 & 0xff00ff) +
                                       (uVar52 & 0xff00ff) + (uVar17 & 0xff00ff) * 2 >> 2 & 0xff00ff
                          ;
                          goto LAB_00060082;
                        }
                        if (uVar43 != 0) {
                          uVar47 = (uVar50 & 0xff00ff) * 3 + (uVar17 & 0xff00ff) * 5 >> 3;
                          uVar19 = ((uVar17 >> 8 & 0xff00ff) * 5 + (uVar50 >> 8 & 0xff00ff) * 3) *
                                   0x20;
LAB_0006234a:
                          puVar10[1] = uVar47 & 0xff00ff | uVar19 & 0xff00ff00;
                          goto LAB_00060082;
                        }
                        if (bVar6) {
                          uVar19 = ((uVar52 >> 8 & 0xff00ff) * 7 + (uVar50 >> 8 & 0xff00ff)) * 0x20;
                          uVar47 = (uVar50 & 0xff00ff) + (uVar52 & 0xff00ff) * 7 >> 3;
                          goto LAB_0006234a;
                        }
                        if (((((uVar13 & 0xf3) == 0x62) || ((uVar13 & 0x67) == 0x66)) ||
                            ((uVar13 & 0xf3) == 0xf2 || (uVar13 & 0x37) == 0x36)) ||
                           (uVar41 == 2 || ((uVar13 & 0xd7) == 0x16 || (uVar13 & 0xd7) == 0xd6))) {
                          uVar19 = ((uVar52 >> 8 & 0xff00ff) * 3 + (uVar50 >> 8 & 0xff00ff)) * 0x40;
                          uVar47 = (uVar50 & 0xff00ff) + (uVar52 & 0xff00ff) * 3 >> 2;
                          goto LAB_0006234a;
                        }
                        if (bVar9) {
                          uVar19 = ((uVar17 >> 8 & 0xff00ff) + (uVar52 >> 8 & 0xff00ff)) * 0x80;
                          uVar47 = (uVar17 & 0xff00ff) + (uVar52 & 0xff00ff) >> 1;
                        }
                        else {
                          uVar19 = ((uVar52 >> 8 & 0xff00ff) * 3 + (uVar17 >> 8 & 0xff00ff)) * 0x40;
                          uVar47 = (uVar52 & 0xff00ff) * 3 + (uVar17 & 0xff00ff) >> 2;
                        }
                        puVar10[1] = uVar47 & 0xff00ff | uVar19 & 0xff00ff00;
                        if (bVar4) goto LAB_0006009a;
                        goto LAB_00060b70;
                      }
                      puVar10[1] = ((uVar52 >> 8 & 0xff00ff) + (uVar17 >> 8 & 0xff00ff) * 3) * 0x40
                                   & 0xff00ff00 |
                                   (uVar17 & 0xff00ff) * 3 + (uVar52 & 0xff00ff) >> 2 & 0xff00ff;
LAB_00060082:
                      if (!bVar4) goto LAB_00060b68;
                      goto LAB_0006009a;
                    }
                    uVar19 = (uVar52 >> 8 & 0xff00ff) * 5;
                    iVar29 = (uVar52 & 0xff00ff) * 5;
                    uVar47 = (uVar17 & 0xff00ff) * 3;
                    iVar16 = (uVar17 >> 8 & 0xff00ff) * 3;
                  }
                  puVar10[1] = (uVar19 + iVar16) * 0x20 & 0xff00ff00 |
                               uVar47 + iVar29 >> 3 & 0xff00ff;
                  if (!bVar4) {
LAB_00061130:
                    if (uVar14 != 0x49 && bVar8) {
                      if (uVar43 != 0) {
                        uVar19 = ((uVar50 >> 7 & 0x1fe01fe) +
                                 (uVar17 >> 8 & 0xff00ff) + (uVar52 >> 8 & 0xff00ff)) * 0x40;
                        uVar14 = (uVar52 & 0xff00ff) + (uVar17 & 0xff00ff) + (uVar50 & 0xff00ff) * 2
                                 >> 2;
                        goto LAB_00061526;
                      }
                      if (uVar42 == 0) {
                        if (bVar7) {
                          uVar14 = ((uVar52 >> 8 & 0xff00ff) * 7 + (uVar17 >> 8 & 0xff00ff)) * 0x20;
                          uVar19 = (uVar17 & 0xff00ff) + (uVar52 & 0xff00ff) * 7 >> 3;
                        }
                        else if ((((uVar41 == 8) || ((uVar13 & 0xf9) == 0x68)) ||
                                 (((uVar13 & 0x6d) == 0x6c ||
                                  (((uVar13 & 0xf9) == 0xf8 || (uVar13 & 0x3d) == 0x3c ||
                                   ((uVar13 & 0xdd) == 0xdc || (uVar13 & 0xdd) == 0x1c)))))) ||
                                (!bVar9)) {
                          uVar14 = ((uVar52 >> 8 & 0xff00ff) * 3 + (uVar50 >> 8 & 0xff00ff)) * 0x40;
                          uVar19 = (uVar50 & 0xff00ff) + (uVar52 & 0xff00ff) * 3 >> 2;
                        }
                        else {
                          uVar14 = ((uVar52 >> 8 & 0xff00ff) + (uVar50 >> 8 & 0xff00ff)) * 0x80;
                          uVar19 = (uVar50 & 0xff00ff) + (uVar52 & 0xff00ff) >> 1;
                        }
                        goto LAB_00060ba8;
                      }
                      *local_ec = ((uVar50 >> 8 & 0xff00ff) * 5 + (uVar17 >> 8 & 0xff00ff) * 3) *
                                  0x20 & 0xff00ff00 |
                                  (uVar17 & 0xff00ff) * 3 + (uVar50 & 0xff00ff) * 5 >> 3 & 0xff00ff;
                    }
                    else {
                      *local_ec = ((uVar50 >> 8 & 0xff00ff) * 3 + (uVar52 >> 8 & 0xff00ff)) * 0x40 &
                                  0xff00ff00 |
                                  (uVar52 & 0xff00ff) + (uVar50 & 0xff00ff) * 3 >> 2 & 0xff00ff;
                    }
                    goto LAB_0005b758;
                  }
                  goto LAB_0006009a;
                }
              }
LAB_0005eb9a:
              puVar10[1] = uVar52;
LAB_0005eba0:
              *local_ec = uVar52;
            }
LAB_0005b758:
            if ((uVar36 == 0x2b) || (uVar36 == 0xf || ((uVar13 & 0xef) == 0xab || iVar12 == 0))) {
              uVar14 = *(uint *)(iVar51 + (uVar50 & 0xffffff) * 4);
              uVar36 = *(uint *)(iVar51 + (uVar17 & 0xffffff) * 4);
              iVar29 = (uVar14 & 0xff0000) - (uVar36 & 0xff0000);
              if (iVar29 < 0) {
                iVar29 = -iVar29;
              }
              if (iVar29 < 0x300001) {
                iVar29 = (uVar14 & 0xff00) - (uVar36 & 0xff00);
                if (iVar29 < 0) {
                  iVar29 = -iVar29;
                }
                if (iVar29 < 0x701) {
                  iVar29 = (uVar14 & 0xff) - (uVar36 & 0xff);
                  if (iVar29 < 0) {
                    iVar29 = -iVar29;
                  }
                  if (iVar29 < 7) goto LAB_0005b7cc;
                }
              }
LAB_0005d8e4:
              *local_e8 = uVar52;
            }
            else {
LAB_0005b7cc:
              if ((bVar1) || (uVar41 == 3)) {
                uVar14 = (uVar52 >> 8 & 0xff00ff) * 7 + (uVar50 >> 8 & 0xff00ff);
                uVar36 = (uVar52 & 0xff00ff) * 7 + (uVar50 & 0xff00ff);
              }
              else {
                if (uVar41 != 9) {
                  if ((uVar57 == 0x2a || uVar54 == 0) ||
                     (((uVar13 & 0xef) == 0xab || iVar12 == 0) || uVar57 - 0xe == 0)) {
                    *local_e8 = ((uVar52 >> 8 & 0xff00ff) * 6 + (uVar17 >> 8 & 0xff00ff) +
                                (uVar50 >> 8 & 0xff00ff)) * 0x20 & 0xff00ff00 |
                                (uVar50 & 0xff00ff) + (uVar52 & 0xff00ff) * 6 + (uVar17 & 0xff00ff)
                                >> 3 & 0xff00ff;
                  }
                  else {
                    if (!bVar3) goto LAB_0005d8e4;
                    *local_e8 = ((uVar50 >> 8 & 0xff00ff) + (uVar52 >> 8 & 0xff00ff) * 7) * 0x20 &
                                0xff00ff00 |
                                (uVar52 & 0xff00ff) * 7 + (uVar50 & 0xff00ff) >> 3 & 0xff00ff;
                  }
                  goto LAB_0005b834;
                }
                uVar14 = (uVar52 >> 8 & 0xff00ff) * 7 + (uVar17 >> 8 & 0xff00ff);
                uVar36 = (uVar52 & 0xff00ff) * 7 + (uVar17 & 0xff00ff);
              }
              *local_e8 = (uVar14 & 0x7f807f8) << 5 | uVar36 >> 3 & 0xff00ff;
            }
LAB_0005b834:
            uVar19 = (uVar13 & 1) << 2;
            uVar41 = uVar19 | uVar27;
            uVar57 = uVar13 & 0x42;
            uVar47 = uVar41 | uVar57;
            uVar53 = ((int)uVar13 >> 3 & 1U) << 4;
            uVar36 = uVar26 << 5;
            uVar54 = uVar47 | uVar36;
            uVar14 = (int)uVar13 >> 4 & 1;
            uVar42 = uVar14 << 3;
            uVar43 = ((int)uVar13 >> 5 & 1U) << 7;
            uVar38 = uVar43 | uVar41 | uVar13 & 2 | uVar36 | uVar53 | uVar42;
            uVar55 = uVar43 | uVar27 | uVar57 | uVar53 | uVar42;
            if ((uVar38 == 0x37) || (uVar55 == 0x13)) {
              uVar44 = *(uint *)(iVar51 + (uVar17 & 0xffffff) * 4);
              uVar48 = *(uint *)(iVar51 + (uVar50 & 0xffffff) * 4);
              iVar12 = (uVar44 & 0xff0000) - (uVar48 & 0xff0000);
              if (iVar12 < 0) {
                iVar12 = -iVar12;
              }
              if (0x300000 < iVar12) {
LAB_0005e3e8:
                bVar5 = true;
                goto LAB_0005b884;
              }
              iVar12 = (uVar44 & 0xff00) - (uVar48 & 0xff00);
              if (iVar12 < 0) {
                iVar12 = -iVar12;
              }
              if (0x700 < iVar12) goto LAB_0005e3e8;
              iVar12 = (uVar44 & 0xff) - (uVar48 & 0xff);
              if (iVar12 < 0) {
                iVar12 = -iVar12;
              }
              bVar5 = 6 < iVar12;
              if (uVar55 != 0x49) goto LAB_0005b88a;
LAB_0005db24:
              uVar44 = *(uint *)(iVar51 + (uVar35 & 0xffffff) * 4);
              uVar48 = *(uint *)(iVar51 + (uVar34 & 0xffffff) * 4);
              iVar12 = (uVar44 & 0xff0000) - (uVar48 & 0xff0000);
              if (iVar12 < 0) {
                iVar12 = -iVar12;
              }
              if (iVar12 < 0x300001) {
                iVar12 = (uVar44 & 0xff00) - (uVar48 & 0xff00);
                if (iVar12 < 0) {
                  iVar12 = -iVar12;
                }
                if (iVar12 < 0x701) {
                  iVar12 = (uVar44 & 0xff) - (uVar48 & 0xff);
                  if (iVar12 < 0) {
                    iVar12 = -iVar12;
                  }
                  bVar4 = 6 < iVar12;
                  goto LAB_0005b89a;
                }
              }
              bVar4 = true;
            }
            else {
              bVar5 = false;
LAB_0005b884:
              if (uVar55 == 0x49) goto LAB_0005db24;
LAB_0005b88a:
              if ((uVar43 | uVar54 | uVar42) == 0x6d) goto LAB_0005db24;
              bVar4 = false;
            }
LAB_0005b89a:
            if ((((((uVar54 | uVar42) == 0x2a) ||
                  (uVar38 == 0x3a || (uVar27 | uVar57 | uVar53 | uVar42) == 10)) ||
                 ((uVar43 | uVar47 | uVar53 | uVar42) == 0x5a)) ||
                (((uVar43 | uVar41 | uVar13 & 2 | uVar53 | uVar42) == 0x8a ||
                 ((uVar43 | uVar47 | uVar42) == 0x8a)))) ||
               (((uVar43 | uVar54 | uVar42) == 0x4e ||
                (((uVar41 | uVar13 & 2 | uVar36 | uVar53 | uVar42) == 0xe ||
                 ((uVar43 | uVar27 | uVar57 | uVar36 | uVar53 | uVar42) == 0x5a)))))) {
              local_d0 = uVar54 | uVar53 | uVar42;
LAB_0005b8b6:
              uVar44 = *(uint *)(iVar51 + (uVar34 & 0xffffff) * 4);
              uVar48 = *(uint *)(iVar51 + (uVar17 & 0xffffff) * 4);
              iVar12 = (uVar44 & 0xff0000) - (uVar48 & 0xff0000);
              if (iVar12 < 0) {
                iVar12 = -iVar12;
              }
              if (iVar12 < 0x300001) {
                iVar12 = (uVar44 & 0xff00) - (uVar48 & 0xff00);
                if (iVar12 < 0) {
                  iVar12 = -iVar12;
                }
                if (iVar12 < 0x701) {
                  iVar12 = (uVar44 & 0xff) - (uVar48 & 0xff);
                  if (iVar12 < 0) {
                    iVar12 = -iVar12;
                  }
                  bVar1 = 6 < iVar12;
                  goto LAB_0005b914;
                }
              }
              bVar1 = true;
            }
            else {
              local_d0 = uVar54 | uVar53 | uVar42;
              if (((((uVar43 | uVar47 & 0xbb | uVar36 | uVar53 | uVar42) == 0x8a) ||
                   (local_d0 == 0x5a)) || ((uVar43 | uVar41 | uVar13 & 2 | uVar36 | uVar42) == 0x8a)
                  ) || ((uVar43 | uVar27 | uVar57 | uVar36 | uVar42) == 0x8a)) goto LAB_0005b8b6;
              bVar1 = false;
            }
LAB_0005b914:
            bVar8 = (uVar43 | uVar54 | uVar42) != 0x6d;
            if (((uVar47 & 0x1b | uVar53 | uVar42) == 3) || ((uVar47 | uVar42) == 0x43)) {
              bVar6 = true;
LAB_0005b958:
              if (((uVar27 | uVar57 | uVar42) == 9) || ((uVar43 | uVar47 & 0x8b | uVar42) == 0x89))
              {
LAB_0005d968:
                bVar7 = true;
              }
              else {
LAB_0005b96c:
                if ((uVar41 | uVar13 & 2 | uVar53 | uVar42) == 0x19) goto LAB_0005d968;
                bVar7 = (uVar47 & 0x3b | uVar36 | uVar53 | uVar42) == 0x19;
              }
              local_94 = uVar47 & 0xb | uVar42;
              if ((local_94 != 8) &&
                 (uVar44 = uVar43 | uVar47 & 0xf9 | uVar36 | uVar53 | uVar42, uVar44 != 0x68)) {
LAB_0005b998:
                uVar48 = uVar43 | uVar27 | uVar57 | uVar36 | uVar53;
                if ((((uVar48 != 0x62) && ((uVar41 | uVar13 & 0x40 | uVar36 | uVar42) != 0x6c)) &&
                    (uVar54 != 0x66)) &&
                   ((((uVar41 | uVar36 | uVar53 | uVar42) != 0x3c &&
                     (uVar44 != 0xf8 && (uVar41 | uVar13 & 2 | uVar36 | uVar53) != 0x36)) &&
                    (uVar44 = uVar43 | uVar41 | uVar13 & 0x40 | uVar53 | uVar42,
                    uVar48 != 0xf2 && uVar44 != 0xdc)))) {
                  uVar48 = uVar43 | uVar47 | uVar53;
                  bVar3 = local_94 == 2 || (uVar48 == 0x16 || (uVar44 == 0x1c || uVar48 == 0xd6));
                  goto LAB_0005b9d2;
                }
              }
              bVar3 = true;
            }
            else {
              if ((uVar43 | uVar47 & 0x8b | uVar42) != 0x83) {
                bVar6 = (uVar27 | uVar57 | uVar36 | uVar42) == 0x43;
                goto LAB_0005b958;
              }
              if ((uVar27 | uVar57 | uVar42) != 9) {
                bVar6 = true;
                goto LAB_0005b96c;
              }
              local_94 = uVar47 & 0xb | uVar42;
              if (local_94 != 8) {
                bVar6 = true;
                uVar44 = uVar43 | uVar47 & 0xf9 | uVar36 | uVar53 | uVar42;
                bVar7 = true;
                goto LAB_0005b998;
              }
              bVar6 = true;
              bVar7 = true;
              bVar3 = true;
            }
LAB_0005b9d2:
            uVar44 = uVar41 | uVar13 & 2 | uVar42;
            if (((uVar44 == 0xb) || ((uVar47 & 0x2b | uVar36 | uVar42) == 0xb)) ||
               (uVar48 = uVar43 | uVar19 | uVar57 | uVar36 | uVar53 | uVar42,
               uVar48 == 0x1a || uVar48 == 0x4a)) {
              uVar48 = *(uint *)(iVar51 + (uVar34 & 0xffffff) * 4);
              uVar58 = *(uint *)(iVar51 + (uVar17 & 0xffffff) * 4);
              iVar12 = (uVar48 & 0xff0000) - (uVar58 & 0xff0000);
              if (iVar12 < 0) {
                iVar12 = -iVar12;
              }
              if (iVar12 < 0x300001) {
                iVar12 = (uVar48 & 0xff00) - (uVar58 & 0xff00);
                if (iVar12 < 0) {
                  iVar12 = -iVar12;
                }
                if (iVar12 < 0x701) {
                  iVar12 = (uVar48 & 0xff) - (uVar58 & 0xff);
                  if (iVar12 < 0) {
                    iVar12 = -iVar12;
                  }
                  bVar2 = 6 < iVar12;
                  goto LAB_0005ba60;
                }
              }
              bVar2 = true;
            }
            else {
              bVar2 = false;
            }
LAB_0005ba60:
            uVar48 = uVar19 | uVar57 | uVar36 | uVar53 | uVar42;
            uVar58 = uVar41 | uVar13 & 2 | uVar36 | uVar42;
            uVar49 = uVar13 & 2;
            if (uVar48 != 0x2a) {
              uVar20 = LZCOUNT((uVar43 | uVar54 | uVar42) - 0xab);
            }
            else {
              uVar20 = 1;
            }
            iVar12 = uVar38 - 0x8f;
            if (uVar48 != 0x2a) {
              uVar20 = uVar20 >> 5;
            }
            uVar21 = (uint)(LZCOUNT(iVar12) | LZCOUNT(uVar48 - 0xe)) >> 5;
            if (((((uVar47 | uVar42) == 0x4b) ||
                 (uVar58 == 0xb || (uVar43 | uVar41 | uVar13 & 2 | uVar53 | uVar42) == 0x1b)) ||
                ((uVar43 | uVar47 & 0xbe | uVar36 | uVar53 | uVar42) == 10)) ||
               ((uVar48 == 10 || (uVar43 | uVar19 | uVar57 | uVar36 | uVar42) == 10 ||
                ((uVar43 | uVar27 | uVar57 | uVar36 | uVar42) == 0x4b)))) {
              bVar9 = true;
            }
            else {
              bVar9 = (uVar47 & 0x3b | uVar36 | uVar53 | uVar42) == 0x1b;
            }
            if (bVar5) {
              uVar38 = uVar52 >> 8 & 0xff00ff;
              uVar27 = uVar34 >> 8 & 0xff00ff;
              uVar57 = uVar34 & 0xff00ff;
              uVar19 = uVar52 & 0xff00ff;
              local_90 = uVar19 * 7;
              local_a4 = uVar38 * 7;
              puVar10[3] = uVar19 * 5 + uVar57 * 3 >> 3 & 0xff00ff |
                           (uVar27 * 3 + uVar38 * 5 & 0x7f807f8) << 5;
              puVar10[2] = (uVar27 + local_a4) * 0x20 & 0xff00ff00 |
                           local_90 + uVar57 >> 3 & 0xff00ff;
              if (bVar4) {
                uVar19 = uVar17 >> 8 & 0xff00ff;
                goto LAB_0005bb58;
              }
              if (!bVar2) {
                if (bVar1) {
                  uVar36 = (uVar27 + uVar38 * 3) * 0x40 & 0xff00ff00 |
                           uVar19 * 3 + uVar57 >> 2 & 0xff00ff;
LAB_0005e9e0:
                  local_e8[2] = uVar36;
                }
                else {
                  if (uVar58 == 0x2f) goto LAB_0005eaa6;
                  if (uVar49 == 0 && uVar14 == 0) goto LAB_0005fb2c;
LAB_00060a72:
                  if (local_94 == 2) {
                    uVar19 = ((uVar52 >> 8 & 0xff00ff) * 5 + (uVar34 >> 8 & 0xff00ff) * 3) * 0x20;
                    uVar36 = (uVar52 & 0xff00ff) * 5 + (uVar34 & 0xff00ff) * 3 >> 3;
                  }
                  else {
LAB_00060a7a:
                    if (local_94 != 3) goto LAB_00061250;
                    uVar36 = (uVar52 & 0xff00ff) * 5 + (uVar34 & 0xff00ff) * 3 >> 3;
                    uVar19 = ((uVar52 >> 8 & 0xff00ff) * 5 + (uVar34 >> 8 & 0xff00ff) * 3) * 0x20;
                  }
LAB_00060ab2:
                  local_e8[2] = uVar19 & 0xff00ff00 | uVar36 & 0xff00ff;
                }
                goto LAB_0005bb76;
              }
LAB_0005eaa6:
              local_e8[2] = uVar52;
            }
            else {
              if (!bVar4) {
                if ((local_94 == 0xb) ||
                   (uVar22 = uVar43 | uVar19 | uVar57 | uVar36 | uVar53 | uVar42,
                   uVar22 == 0x1a || uVar22 == 0x4a)) {
                  uVar22 = *(uint *)(iVar51 + (uVar34 & 0xffffff) * 4);
                  uVar23 = *(uint *)(iVar51 + (uVar17 & 0xffffff) * 4);
                  iVar29 = (uVar22 & 0xff0000) - (uVar23 & 0xff0000);
                  if (iVar29 < 0) {
                    iVar29 = -iVar29;
                  }
                  if (iVar29 < 0x300001) {
                    iVar29 = (uVar22 & 0xff00) - (uVar23 & 0xff00);
                    if (iVar29 < 0) {
                      iVar29 = -iVar29;
                    }
                    if (iVar29 < 0x701) {
                      iVar29 = (uVar22 & 0xff) - (uVar23 & 0xff);
                      if (iVar29 < 0) {
                        iVar29 = -iVar29;
                      }
                      if (iVar29 < 7) goto LAB_0005ea50;
                    }
                  }
                  puVar10[3] = uVar52;
                  if (!bVar2) goto LAB_0005f2ae;
                }
                else {
LAB_0005ea50:
                  if (bVar1) {
                    puVar10[3] = ((uVar52 >> 8 & 0xff00ff) * 5 + (uVar34 >> 8 & 0xff00ff) * 3) *
                                 0x20 & 0xff00ff00 |
                                 (uVar34 & 0xff00ff) * 3 + (uVar52 & 0xff00ff) * 5 >> 3 & 0xff00ff;
                    if (bVar2) goto LAB_0005eaa0;
                    goto LAB_0005f2c6;
                  }
                  if (uVar55 != 0x49 && bVar8) {
                    if (uVar55 == 0x13 || uVar38 == 0x37) {
                      uVar44 = (uVar52 >> 8 & 0xff00ff) * 3 + (uVar17 >> 8 & 0xff00ff);
                      uVar19 = (uVar52 & 0xff00ff) * 3 + (uVar17 & 0xff00ff);
                      goto LAB_00060594;
                    }
                    if (bVar6) {
LAB_00061940:
                      uVar19 = ((uVar52 >> 8 & 0xff00ff) * 5 + (uVar34 >> 8 & 0xff00ff) * 3) * 0x20;
                      uVar44 = (uVar34 & 0xff00ff) * 3 + (uVar52 & 0xff00ff) * 5 >> 3;
LAB_00061950:
                      puVar10[3] = uVar44 & 0xff00ff | uVar19 & 0xff00ff00;
                    }
                    else if (bVar7) {
                      puVar10[3] = (uVar17 & 0xff00ff) * 3 + (uVar52 & 0xff00ff) * 5 >> 3 & 0xff00ff
                                   | ((uVar52 >> 8 & 0xff00ff) * 5 + (uVar17 >> 8 & 0xff00ff) * 3) *
                                     0x20 & 0xff00ff00;
                    }
                    else {
                      if ((((uVar44 == 0xb) || ((uVar19 | uVar57 | uVar53 | uVar42) == 10)) ||
                          ((uVar47 & 0x2b | uVar36 | uVar42) == 0xb)) ||
                         ((((uVar43 | uVar47 & 0xbe | uVar36 | uVar53 | uVar42) == 10 ||
                           ((uVar57 | uVar36 | uVar53 | uVar42) == 10)) ||
                          ((uVar43 | uVar19 | uVar57 | uVar36 | uVar42) == 10)))) {
                        uVar19 = ((uVar17 >> 8 & 0xff00ff) + (uVar34 >> 8 & 0xff00ff)) * 0x80;
                        uVar44 = (uVar34 & 0xff00ff) + (uVar17 & 0xff00ff) >> 1;
                        goto LAB_00061950;
                      }
                      if (bVar3) goto LAB_00061940;
                      puVar10[3] = (uVar17 & 0xff00ff) + (uVar34 & 0xff00ff) +
                                   (uVar52 & 0xff00ff) * 2 >> 2 & 0xff00ff |
                                   ((uVar34 >> 8 & 0xff00ff) + (uVar17 >> 8 & 0xff00ff) +
                                   (uVar52 >> 7 & 0x1fe01fe)) * 0x40 & 0xff00ff00;
                    }
                  }
                  else {
                    uVar44 = (uVar52 >> 8 & 0xff00ff) * 3 + (uVar34 >> 8 & 0xff00ff);
                    uVar19 = (uVar52 & 0xff00ff) * 3 + (uVar34 & 0xff00ff);
LAB_00060594:
                    puVar10[3] = (uVar44 & 0x3fc03fc) << 6 | uVar19 >> 2 & 0xff00ff;
                  }
                  if ((!bVar2) && (uVar58 != 0x2f)) {
LAB_0005fac8:
                    if (uVar49 == 0 && uVar14 == 0) {
                      puVar10[2] = ((uVar34 >> 8 & 0xff00ff) + (uVar17 >> 8 & 0xff00ff) * 2 +
                                   (uVar52 >> 8 & 0xff00ff) * 5) * 0x20 & 0xff00ff00 |
                                   (uVar52 & 0xff00ff) * 5 +
                                   (uVar34 & 0xff00ff) + (uVar17 & 0xff00ff) * 2 >> 3 & 0xff00ff;
                      if (!bVar4) {
LAB_0005fb2c:
                        local_88 = uVar34 >> 8;
                        local_d4 = uVar34 & 0xff00ff;
                        local_e8[2] = (uVar52 & 0xff00ff) * 5 + local_d4 * 2 + (uVar17 & 0xff00ff)
                                      >> 3 & 0xff00ff |
                                      ((uVar52 >> 8 & 0xff00ff) * 5 + (local_88 & 0xff00ff) * 2 +
                                      (uVar17 >> 8 & 0xff00ff)) * 0x20 & 0xff00ff00;
                        goto LAB_0005bb76;
                      }
                      goto LAB_000602b8;
                    }
                    if (local_94 == 8) {
                      iVar16 = (uVar52 >> 8 & 0xff00ff) * 5 + (uVar17 >> 8 & 0xff00ff) * 2;
                      iVar29 = (uVar52 & 0xff00ff) * 5 + (uVar17 & 0xff00ff) * 2;
                      uVar19 = uVar34 >> 8 & 0xff00ff;
                      uVar27 = uVar34 & 0xff00ff;
                    }
                    else {
                      if (local_94 != 9) {
                        if (uVar55 != 0x13 && uVar38 != 0x37) {
                          if (uVar20 != 0) {
                            iVar29 = (uVar17 >> 7 & 0x1fe01fe) + (uVar52 >> 8 & 0xff00ff) +
                                     (uVar34 >> 8 & 0xff00ff);
                            uVar19 = (uVar34 & 0xff00ff) +
                                     (uVar52 & 0xff00ff) + (uVar17 & 0xff00ff) * 2;
LAB_00061d72:
                            uVar27 = iVar29 * 0x40;
                            uVar19 = uVar19 >> 2;
LAB_00061d74:
                            puVar10[2] = uVar19 & 0xff00ff | uVar27 & 0xff00ff00;
                            goto LAB_000602a0;
                          }
                          if (uVar21 != 0) {
                            uVar19 = (uVar34 & 0xff00ff) * 3 + (uVar17 & 0xff00ff) * 5 >> 3;
                            uVar27 = ((uVar17 >> 8 & 0xff00ff) * 5 + (uVar34 >> 8 & 0xff00ff) * 3) *
                                     0x20;
                            goto LAB_00061d74;
                          }
                          if (bVar6) {
                            uVar27 = ((uVar34 >> 8 & 0xff00ff) + (uVar52 >> 8 & 0xff00ff) * 7) *
                                     0x20;
                            uVar19 = (uVar34 & 0xff00ff) + (uVar52 & 0xff00ff) * 7 >> 3;
                            goto LAB_00061d74;
                          }
                          uVar19 = uVar43 | uVar27 | uVar57 | uVar36 | uVar53;
                          if ((((uVar19 == 0x62) || (uVar54 == 0x66)) ||
                              (uVar19 == 0xf2 || (uVar41 | uVar13 & 2 | uVar36 | uVar53) == 0x36))
                             || (uVar19 = uVar43 | uVar47 | uVar53,
                                local_94 == 2 || (uVar19 == 0x16 || uVar19 == 0xd6))) {
                            iVar29 = (uVar34 >> 8 & 0xff00ff) + (uVar52 >> 8 & 0xff00ff) * 3;
                            uVar19 = (uVar34 & 0xff00ff) + (uVar52 & 0xff00ff) * 3;
                            goto LAB_00061d72;
                          }
                          if (bVar9) {
                            uVar19 = ((uVar17 >> 8 & 0xff00ff) + (uVar52 >> 8 & 0xff00ff)) * 0x80;
                            uVar27 = (uVar17 & 0xff00ff) + (uVar52 & 0xff00ff) >> 1;
                          }
                          else {
                            uVar19 = ((uVar52 >> 8 & 0xff00ff) * 3 + (uVar17 >> 8 & 0xff00ff)) *
                                     0x40;
                            uVar27 = (uVar52 & 0xff00ff) * 3 + (uVar17 & 0xff00ff) >> 2;
                          }
                          puVar10[2] = uVar27 & 0xff00ff | uVar19 & 0xff00ff00;
                          if (bVar4) goto LAB_000602b8;
                          goto LAB_00060a7a;
                        }
                        puVar10[2] = ((uVar52 >> 8 & 0xff00ff) + (uVar17 >> 8 & 0xff00ff) * 3) *
                                     0x40 & 0xff00ff00 |
                                     (uVar17 & 0xff00ff) * 3 + (uVar52 & 0xff00ff) >> 2 & 0xff00ff;
LAB_000602a0:
                        if (!bVar4) goto LAB_00060a72;
                        goto LAB_000602b8;
                      }
                      uVar19 = (uVar52 >> 8 & 0xff00ff) * 5;
                      iVar29 = (uVar52 & 0xff00ff) * 5;
                      uVar27 = (uVar17 & 0xff00ff) * 3;
                      iVar16 = (uVar17 >> 8 & 0xff00ff) * 3;
                    }
                    puVar10[2] = (uVar19 + iVar16) * 0x20 & 0xff00ff00 |
                                 uVar27 + iVar29 >> 3 & 0xff00ff;
                    if (bVar4) goto LAB_000602b8;
LAB_00061250:
                    if (uVar55 == 0x49 || !bVar8) {
                      uVar19 = ((uVar52 >> 8 & 0xff00ff) + (uVar34 >> 8 & 0xff00ff) * 3) * 0x40;
                      uVar36 = (uVar52 & 0xff00ff) + (uVar34 & 0xff00ff) * 3 >> 2;
                      goto LAB_00060ab2;
                    }
                    if (uVar21 == 0) {
                      if (uVar20 == 0) {
                        if (bVar7) {
                          uVar19 = ((uVar17 >> 8 & 0xff00ff) + (uVar52 >> 8 & 0xff00ff) * 7) * 0x20;
                          uVar36 = (uVar17 & 0xff00ff) + (uVar52 & 0xff00ff) * 7 >> 3;
                        }
                        else {
                          if (((local_94 == 8) ||
                              (uVar19 = uVar43 | uVar47 & 0xf9 | uVar36 | uVar53 | uVar42,
                              uVar19 == 0x68)) ||
                             ((((uVar41 | uVar13 & 0x40 | uVar36 | uVar42) == 0x6c ||
                               ((uVar19 == 0xf8 || (uVar41 | uVar36 | uVar53 | uVar42) == 0x3c ||
                                (uVar36 = uVar43 | uVar41 | uVar13 & 0x40 | uVar53 | uVar42,
                                uVar36 == 0x1c || uVar36 == 0xdc)))) || (!bVar9)))) {
                            iVar29 = (uVar34 >> 8 & 0xff00ff) + (uVar52 >> 8 & 0xff00ff) * 3;
                            uVar36 = (uVar34 & 0xff00ff) + (uVar52 & 0xff00ff) * 3;
                            goto LAB_00061e18;
                          }
                          uVar19 = ((uVar34 >> 8 & 0xff00ff) + (uVar52 >> 8 & 0xff00ff)) * 0x80;
                          uVar36 = (uVar34 & 0xff00ff) + (uVar52 & 0xff00ff) >> 1;
                        }
                      }
                      else {
                        uVar19 = ((uVar34 >> 8 & 0xff00ff) * 5 + (uVar17 >> 8 & 0xff00ff) * 3) *
                                 0x20;
                        uVar36 = (uVar17 & 0xff00ff) * 3 + (uVar34 & 0xff00ff) * 5 >> 3;
                      }
                    }
                    else {
                      iVar29 = (uVar52 >> 8 & 0xff00ff) + (uVar17 >> 8 & 0xff00ff) +
                               (uVar34 >> 7 & 0x1fe01fe);
                      uVar36 = (uVar52 & 0xff00ff) + (uVar17 & 0xff00ff) + (uVar34 & 0xff00ff) * 2;
LAB_00061e18:
                      uVar19 = iVar29 * 0x40;
                      uVar36 = uVar36 >> 2;
                    }
                    local_e8[2] = uVar36 & 0xff00ff | uVar19 & 0xff00ff00;
                    goto LAB_0005bb76;
                  }
                }
LAB_0005eaa0:
                puVar10[2] = uVar52;
                goto LAB_0005eaa6;
              }
              local_a4 = uVar52 >> 8 & 0xff00ff;
              uVar19 = uVar17 >> 8 & 0xff00ff;
              puVar10[3] = (local_a4 * 5 + uVar19 * 3) * 0x20 & 0xff00ff00 |
                           (uVar17 & 0xff00ff) * 3 + (uVar52 & 0xff00ff) * 5 >> 3 & 0xff00ff;
              if (bVar2) {
                puVar10[2] = uVar52;
                local_a4 = local_a4 * 7;
                local_90 = (uVar52 & 0xff00ff) * 7;
              }
              else {
LAB_0005f2ae:
                if (bVar1) {
LAB_0005f2c6:
                  local_a4 = uVar52 >> 8 & 0xff00ff;
                  uVar36 = (uVar34 & 0xff00ff) + (uVar52 & 0xff00ff) * 3 >> 2 & 0xff00ff |
                           ((uVar34 >> 8 & 0xff00ff) + local_a4 * 3) * 0x40 & 0xff00ff00;
                  puVar10[2] = uVar36;
                  if (!bVar4) goto LAB_0005e9e0;
                  local_a4 = local_a4 * 7;
                  local_90 = (uVar52 & 0xff00ff) * 7;
                  uVar19 = uVar17 >> 8 & 0xff00ff;
                }
                else {
                  if (uVar58 != 0x2f) goto LAB_0005fac8;
                  puVar10[2] = uVar52;
                  if (!bVar4) {
                    local_e8[2] = uVar52;
                    goto LAB_0005bb76;
                  }
LAB_000602b8:
                  local_90 = (uVar52 & 0xff00ff) * 7;
                  uVar19 = uVar17 >> 8 & 0xff00ff;
                  local_a4 = (uVar52 >> 8 & 0xff00ff) * 7;
                }
              }
LAB_0005bb58:
              local_e8[2] = (uVar19 + local_a4) * 0x20 & 0xff00ff00 |
                            local_90 + (uVar17 & 0xff00ff) >> 3 & 0xff00ff;
            }
LAB_0005bb76:
            if ((local_d0 == 0x2b) ||
               (local_d0 == 0xf || ((uVar43 | uVar54 | uVar42) == 0xab || iVar12 == 0))) {
              uVar36 = *(uint *)(iVar51 + (uVar34 & 0xffffff) * 4);
              uVar19 = *(uint *)(iVar51 + (uVar17 & 0xffffff) * 4);
              iVar29 = (uVar36 & 0xff0000) - (uVar19 & 0xff0000);
              if (iVar29 < 0) {
                iVar29 = -iVar29;
              }
              if (iVar29 < 0x300001) {
                iVar29 = (uVar36 & 0xff00) - (uVar19 & 0xff00);
                if (iVar29 < 0) {
                  iVar29 = -iVar29;
                }
                if (iVar29 < 0x701) {
                  iVar29 = (uVar36 & 0xff) - (uVar19 & 0xff);
                  if (iVar29 < 0) {
                    iVar29 = -iVar29;
                  }
                  if (iVar29 < 7) goto LAB_0005bbec;
                }
              }
LAB_0005d8da:
              local_ec[2] = uVar52;
            }
            else {
LAB_0005bbec:
              if ((bVar1) || (local_94 == 3)) {
                uVar36 = uVar34;
              }
              else {
                if (local_94 != 9) {
                  if ((uVar48 == 0x2a || uVar49 == 0 && uVar14 == 0) ||
                     (((uVar43 | uVar54 | uVar42) == 0xab || iVar12 == 0) || uVar48 - 0xe == 0)) {
                    local_ec[2] = ((uVar52 >> 8 & 0xff00ff) * 6 +
                                  (uVar17 >> 8 & 0xff00ff) + (uVar34 >> 8 & 0xff00ff)) * 0x20 &
                                  0xff00ff00 |
                                  (uVar52 & 0xff00ff) * 6 +
                                  (uVar34 & 0xff00ff) + (uVar17 & 0xff00ff) >> 3 & 0xff00ff;
                  }
                  else {
                    if (!bVar3) goto LAB_0005d8da;
                    local_ec[2] = ((uVar34 >> 8 & 0xff00ff) + (uVar52 >> 8 & 0xff00ff) * 7) * 0x20 &
                                  0xff00ff00 |
                                  (uVar52 & 0xff00ff) * 7 + (uVar34 & 0xff00ff) >> 3 & 0xff00ff;
                  }
                  goto LAB_0005bc54;
                }
                uVar36 = uVar17;
              }
              local_ec[2] = ((uVar52 >> 8 & 0xff00ff) * 7 + (uVar36 >> 8 & 0xff00ff)) * 0x20 &
                            0xff00ff00 |
                            (uVar52 & 0xff00ff) * 7 + (uVar36 & 0xff00ff) >> 3 & 0xff00ff;
            }
LAB_0005bc54:
            uVar43 = (uVar13 & 1) << 5;
            uVar41 = uVar13 & 0x18;
            uVar38 = uVar43 | uVar28;
            uVar47 = uVar41 | uVar38;
            uVar55 = ((int)uVar13 >> 1 & 1U) << 6;
            uVar36 = uVar26 << 2;
            uVar54 = uVar47 | uVar36;
            uVar57 = ((int)uVar13 >> 2 & 1U) << 7;
            uVar19 = (int)uVar13 >> 6 & 1;
            uVar27 = uVar19 << 1;
            uVar44 = uVar57 | uVar54 | uVar27;
            uVar48 = uVar57 | uVar41 | uVar28 | uVar55 | uVar27;
            if ((uVar44 == 0x37) || (uVar48 == 0x13)) {
              uVar58 = *(uint *)(iVar51 + (uVar35 & 0xffffff) * 4);
              uVar49 = *(uint *)(iVar51 + (uVar34 & 0xffffff) * 4);
              iVar12 = (uVar58 & 0xff0000) - (uVar49 & 0xff0000);
              if (iVar12 < 0) {
                iVar12 = -iVar12;
              }
              if (iVar12 < 0x300001) {
                iVar12 = (uVar58 & 0xff00) - (uVar49 & 0xff00);
                if (iVar12 < 0) {
                  iVar12 = -iVar12;
                }
                if (iVar12 < 0x701) {
                  iVar12 = (uVar58 & 0xff) - (uVar49 & 0xff);
                  if (iVar12 < 0) {
                    iVar12 = -iVar12;
                  }
                  bVar5 = 6 < iVar12;
                  goto LAB_0005bca4;
                }
              }
              bVar5 = true;
            }
            else {
              bVar5 = false;
            }
LAB_0005bca4:
            if ((uVar48 == 0x49) ||
               ((uVar57 | uVar13 & 8 | uVar38 | uVar36 | uVar55 | uVar27) == 0x6d)) {
              uVar58 = *(uint *)(iVar51 + (uVar17 & 0xffffff) * 4);
              uVar49 = *(uint *)(iVar51 + (uVar50 & 0xffffff) * 4);
              iVar12 = (uVar58 & 0xff0000) - (uVar49 & 0xff0000);
              if (iVar12 < 0) {
                iVar12 = -iVar12;
              }
              if (iVar12 < 0x300001) {
                iVar12 = (uVar58 & 0xff00) - (uVar49 & 0xff00);
                if (iVar12 < 0) {
                  iVar12 = -iVar12;
                }
                if (iVar12 < 0x701) {
                  iVar12 = (uVar58 & 0xff) - (uVar49 & 0xff);
                  if (iVar12 < 0) {
                    iVar12 = -iVar12;
                  }
                  bVar4 = 6 < iVar12;
                  goto LAB_0005bcba;
                }
              }
              bVar4 = true;
            }
            else {
              bVar4 = false;
            }
LAB_0005bcba:
            if (((((((uVar13 & 8 | uVar38 | uVar36 | uVar55 | uVar27) == 0x2a) ||
                   (uVar44 == 0x3a || (uVar41 | uVar28 | uVar55 | uVar27) == 10)) ||
                  ((uVar57 | uVar41 | uVar28 | uVar36 | uVar55 | uVar27) == 0x5a)) ||
                 (((uVar57 | uVar41 | uVar28 | uVar36 | uVar27) == 0x8a ||
                  ((uVar57 | uVar47 & 0xcf | uVar36 | uVar55 | uVar27) == 0x8a)))) ||
                ((uVar57 | uVar13 & 8 | uVar38 | uVar36 | uVar55 | uVar27) == 0x4e)) ||
               (((uVar54 | uVar27) == 0xe || ((uVar57 | uVar47 | uVar55 | uVar27) == 0x5a)))) {
              local_a4 = uVar54 | uVar55 | uVar27;
LAB_0005bcd6:
              uVar58 = *(uint *)(iVar51 + (uVar50 & 0xffffff) * 4);
              uVar49 = *(uint *)(iVar51 + (uVar35 & 0xffffff) * 4);
              iVar12 = (uVar58 & 0xff0000) - (uVar49 & 0xff0000);
              if (iVar12 < 0) {
                iVar12 = -iVar12;
              }
              if (iVar12 < 0x300001) {
                iVar12 = (uVar58 & 0xff00) - (uVar49 & 0xff00);
                if (iVar12 < 0) {
                  iVar12 = -iVar12;
                }
                if (iVar12 < 0x701) {
                  iVar12 = (uVar58 & 0xff) - (uVar49 & 0xff);
                  if (iVar12 < 0) {
                    iVar12 = -iVar12;
                  }
                  bVar1 = 6 < iVar12;
                  goto LAB_0005bd32;
                }
              }
              bVar1 = true;
            }
            else {
              local_a4 = uVar54 | uVar55 | uVar27;
              if (((((uVar57 | uVar47 | uVar27) == 0x8a) || (local_a4 == 0x5a)) ||
                  ((uVar57 | uVar13 & 8 | uVar38 | uVar36 | uVar27) == 0x8a)) ||
                 ((uVar57 | uVar13 & 8 | uVar38 | uVar55 | uVar27) == 0x8a)) goto LAB_0005bcd6;
              bVar1 = false;
            }
LAB_0005bd32:
            uVar58 = uVar47 & 0x4f | uVar36 | uVar55 | uVar27;
            if (uVar48 == 0x49) {
              bVar8 = true;
            }
            else {
              bVar8 = (uVar57 | uVar13 & 8 | uVar38 | uVar36 | uVar55 | uVar27) == 0x6d;
            }
            if (((uVar41 | uVar28 | uVar27) == 3) || (uVar58 == 0x43)) {
              bVar6 = true;
LAB_0005bd76:
              if (((uVar47 & 0x4b | uVar55 | uVar27) == 9) ||
                 ((uVar57 | uVar47 & 0x8b | uVar27) == 0x89)) {
LAB_0005d960:
                bVar7 = true;
              }
              else {
LAB_0005bd8a:
                if ((uVar41 | uVar28 | uVar36 | uVar27) == 0x19) goto LAB_0005d960;
                bVar7 = (uVar47 | uVar27) == 0x19;
              }
              local_90 = uVar47 & 0xb | uVar27;
              if ((local_90 != 8) && (uVar49 = uVar57 | uVar47 | uVar55, uVar49 != 0x68)) {
LAB_0005bdb6:
                uVar20 = uVar57 | uVar13 & 0x10 | uVar38 | uVar55 | uVar27;
                if ((((uVar20 != 0x62) && ((uVar13 & 8 | uVar38 | uVar36 | uVar55) != 0x6c)) &&
                    ((uVar38 | uVar36 | uVar55 | uVar27) != 0x66)) &&
                   (((uVar54 != 0x3c &&
                     (uVar49 != 0xf8 && (uVar13 & 0x10 | uVar38 | uVar36 | uVar27) != 0x36)) &&
                    (uVar49 = uVar57 | uVar41 | uVar28 | uVar36 | uVar55,
                    uVar20 != 0xf2 && uVar49 != 0xdc)))) {
                  uVar20 = uVar57 | uVar47 & 0xd7 | uVar36 | uVar55 | uVar27;
                  bVar3 = local_90 == 2 || (uVar20 == 0x16 || (uVar20 == 0xd6 || uVar49 == 0x1c));
                  goto LAB_0005bdf0;
                }
              }
              bVar3 = true;
            }
            else {
              if ((uVar57 | uVar47 & 0x8b | uVar27) != 0x83) {
                bVar6 = (uVar13 & 8 | uVar38 | uVar55 | uVar27) == 0x43;
                goto LAB_0005bd76;
              }
              if ((uVar47 & 0x4b | uVar55 | uVar27) != 9) {
                bVar6 = true;
                goto LAB_0005bd8a;
              }
              local_90 = uVar47 & 0xb | uVar27;
              if (local_90 != 8) {
                bVar6 = true;
                uVar49 = uVar57 | uVar47 | uVar55;
                bVar7 = true;
                goto LAB_0005bdb6;
              }
              bVar6 = true;
              bVar7 = true;
              bVar3 = true;
            }
LAB_0005bdf0:
            uVar49 = uVar47 & 0xf | uVar36 | uVar27;
            if (((uVar49 == 0xb) || ((uVar13 & 8 | uVar38 | uVar27) == 0xb)) ||
               (uVar20 = uVar57 | uVar41 | uVar43 | uVar36 | uVar55 | uVar27,
               uVar20 == 0x4a || uVar20 == 0x1a)) {
              uVar20 = *(uint *)(iVar51 + (uVar50 & 0xffffff) * 4);
              uVar21 = *(uint *)(iVar51 + (uVar35 & 0xffffff) * 4);
              iVar12 = (uVar20 & 0xff0000) - (uVar21 & 0xff0000);
              if (iVar12 < 0) {
                iVar12 = -iVar12;
              }
              if (iVar12 < 0x300001) {
                iVar12 = (uVar20 & 0xff00) - (uVar21 & 0xff00);
                if (iVar12 < 0) {
                  iVar12 = -iVar12;
                }
                if (iVar12 < 0x701) {
                  iVar12 = (uVar20 & 0xff) - (uVar21 & 0xff);
                  if (iVar12 < 0) {
                    iVar12 = -iVar12;
                  }
                  bVar2 = 6 < iVar12;
                  goto LAB_0005be7c;
                }
              }
              bVar2 = true;
            }
            else {
              bVar2 = false;
            }
LAB_0005be7c:
            uVar21 = uVar41 | uVar43 | uVar36 | uVar55 | uVar27;
            uVar20 = uVar13 & 8 | uVar38 | uVar36 | uVar27;
            if (uVar21 != 0x2a) {
              uVar22 = LZCOUNT((uVar57 | uVar13 & 8 | uVar38 | uVar36 | uVar55 | uVar27) - 0xab);
            }
            else {
              uVar22 = 1;
            }
            uVar23 = uVar13 & 8;
            iVar12 = uVar44 - 0x8f;
            if (uVar21 != 0x2a) {
              uVar22 = uVar22 >> 5;
            }
            uVar15 = (uint)(LZCOUNT(iVar12) | LZCOUNT(uVar21 - 0xe)) >> 5;
            if ((((uVar58 == 0x4b) ||
                 (uVar20 == 0xb || (uVar57 | uVar41 | uVar28 | uVar36 | uVar27) == 0x1b)) ||
                ((uVar57 | uVar41 | uVar43 | uVar36 | uVar27) == 10)) ||
               ((uVar21 == 10 || (uVar57 | uVar47 & 0xee | uVar36 | uVar55 | uVar27) == 10 ||
                ((uVar57 | uVar13 & 8 | uVar38 | uVar55 | uVar27) == 0x4b)))) {
              bVar9 = true;
            }
            else {
              bVar9 = (uVar47 | uVar27) == 0x1b;
            }
            if (bVar5) {
              uVar44 = uVar50 >> 8 & 0xff00ff;
              uVar48 = uVar52 >> 8 & 0xff00ff;
              uVar43 = uVar52 & 0xff00ff;
              iVar29 = uVar48 * 7;
              local_8c = uVar43 * 7;
              local_fc[iVar25] =
                   (uVar44 * 3 + uVar48 * 5) * 0x20 & 0xff00ff00 |
                   (uVar50 & 0xff00ff) * 3 + uVar43 * 5 >> 3 & 0xff00ff;
              local_fc[iVar25 + 1] =
                   (uVar44 + iVar29 & 0x7f807f8) << 5 |
                   (uVar50 & 0xff00ff) + local_8c >> 3 & 0xff00ff;
              if (bVar4) {
                uVar58 = uVar35 >> 8 & 0xff00ff;
                goto LAB_0005bf6e;
              }
              if (bVar2) goto LAB_0005ebfc;
              if (bVar1) {
                uVar28 = uVar43 * 3 + (uVar33 & 0xff00ff) >> 2 & 0xff00ff |
                         ((uVar33 >> 8 & 0xff00ff) + uVar48 * 3) * 0x40 & 0xff00ff00;
LAB_0005ebdc:
                *local_fc = uVar28;
                goto LAB_0005bf8a;
              }
              if (uVar20 == 0x2f) goto LAB_0005ebfc;
              if (uVar23 == 0 && uVar19 == 0) {
LAB_0005fc7a:
                local_84 = uVar50 >> 8;
                local_d4 = uVar50 & 0xff00ff;
                *local_fc = (uVar52 & 0xff00ff) * 5 + (uVar35 & 0xff00ff) + local_d4 * 2 >> 3 &
                            0xff00ff |
                            ((uVar52 >> 8 & 0xff00ff) * 5 + (uVar35 >> 8 & 0xff00ff) +
                            (local_84 & 0xff00ff) * 2) * 0x20 & 0xff00ff00;
                goto LAB_0005bf8a;
              }
LAB_00060b16:
              if (local_90 == 2) {
                iVar29 = (uVar33 >> 8 & 0xff00ff) +
                         (uVar50 >> 7 & 0x1fe01fe) + (uVar52 >> 8 & 0xff00ff) * 5;
                uVar28 = (uVar52 & 0xff00ff) * 5 + (uVar50 & 0xff00ff) * 2 + (uVar33 & 0xff00ff);
LAB_00060b52:
                uVar41 = iVar29 << 5;
                uVar28 = uVar28 >> 3;
              }
              else {
LAB_00060b1e:
                if (local_90 == 3) {
                  iVar29 = (uVar52 >> 8 & 0xff00ff) * 5 + (uVar50 >> 8 & 0xff00ff) * 3;
                  uVar28 = (uVar52 & 0xff00ff) * 5 + (uVar50 & 0xff00ff) * 3;
                  goto LAB_00060b52;
                }
LAB_000612dc:
                if (!bVar8) {
                  if (uVar15 == 0) {
                    if (uVar22 == 0) {
                      if (!bVar7) {
                        if (((local_90 == 8) || (uVar47 = uVar57 | uVar47 | uVar55, uVar47 == 0x68))
                           || (((uVar13 & 8 | uVar38 | uVar36 | uVar55) == 0x6c ||
                               ((uVar47 == 0xf8 || uVar54 == 0x3c ||
                                (uVar28 = uVar57 | uVar41 | uVar28 | uVar36 | uVar55,
                                uVar28 == 0x1c || uVar28 == 0xdc)))))) {
                          uVar28 = uVar33;
LAB_0006304c:
                          iVar29 = (uVar28 >> 8 & 0xff00ff) + (uVar52 >> 8 & 0xff00ff) * 3;
                          uVar28 = (uVar28 & 0xff00ff) + (uVar52 & 0xff00ff) * 3;
                          goto LAB_00061b4e;
                        }
                        if (!bVar9) {
                          uVar28 = uVar50;
                          goto LAB_0006304c;
                        }
                        uVar41 = ((uVar50 >> 8 & 0xff00ff) + (uVar52 >> 8 & 0xff00ff)) * 0x80;
                        uVar28 = (uVar50 & 0xff00ff) + (uVar52 & 0xff00ff) >> 1;
                        goto LAB_00061b50;
                      }
                      uVar28 = uVar35 & 0xff00ff;
                      iVar29 = (uVar52 & 0xff00ff) * 7;
                      uVar41 = (uVar52 >> 8 & 0xff00ff) * 7 + (uVar35 >> 8 & 0xff00ff);
                    }
                    else {
                      iVar29 = (uVar50 & 0xff00ff) * 5;
                      uVar28 = (uVar35 & 0xff00ff) * 3;
                      uVar41 = (uVar50 >> 8 & 0xff00ff) * 5 + (uVar35 >> 8 & 0xff00ff) * 3;
                    }
                    *local_fc = uVar28 + iVar29 >> 3 & 0xff00ff | (uVar41 & 0x7f807f8) << 5;
                  }
                  else {
                    iVar29 = (uVar35 >> 8 & 0xff00ff) + (uVar52 >> 8 & 0xff00ff) +
                             (uVar50 >> 7 & 0x1fe01fe);
                    uVar28 = (uVar35 & 0xff00ff) + (uVar52 & 0xff00ff) + (uVar50 & 0xff00ff) * 2;
LAB_00061b4e:
                    uVar41 = iVar29 * 0x40;
                    uVar28 = uVar28 >> 2;
LAB_00061b50:
                    *local_fc = uVar28 & 0xff00ff | uVar41 & 0xff00ff00;
                  }
                  goto LAB_0005bf8a;
                }
                uVar41 = ((uVar52 >> 8 & 0xff00ff) + (uVar50 >> 8 & 0xff00ff) * 3) * 0x40;
                uVar28 = (uVar52 & 0xff00ff) + (uVar50 & 0xff00ff) * 3 >> 2;
              }
              *local_fc = uVar41 & 0xff00ff00 | uVar28 & 0xff00ff;
            }
            else {
              if (!bVar4) {
                if ((local_90 == 0xb) ||
                   (uVar58 = uVar57 | uVar41 | uVar43 | uVar36 | uVar55 | uVar27,
                   uVar58 == 0x4a || uVar58 == 0x1a)) {
                  uVar58 = *(uint *)(iVar51 + (uVar50 & 0xffffff) * 4);
                  uVar39 = *(uint *)(iVar51 + (uVar35 & 0xffffff) * 4);
                  iVar29 = (uVar58 & 0xff0000) - (uVar39 & 0xff0000);
                  if (iVar29 < 0) {
                    iVar29 = -iVar29;
                  }
                  if (iVar29 < 0x300001) {
                    iVar29 = (uVar58 & 0xff00) - (uVar39 & 0xff00);
                    if (iVar29 < 0) {
                      iVar29 = -iVar29;
                    }
                    if (iVar29 < 0x701) {
                      iVar29 = (uVar58 & 0xff) - (uVar39 & 0xff);
                      if (iVar29 < 0) {
                        iVar29 = -iVar29;
                      }
                      if (iVar29 < 7) goto LAB_0005f0f4;
                    }
                  }
                  local_fc[iVar25] = uVar52;
                  if (!bVar2) goto LAB_0005f544;
                }
                else {
LAB_0005f0f4:
                  if (bVar1) {
                    uVar28 = uVar52 >> 8 & 0xff00ff;
                    uVar41 = uVar33 >> 8 & 0xff00ff;
                    local_fc[iVar25] =
                         (uVar28 * 5 + uVar41 * 3) * 0x20 & 0xff00ff00 |
                         (uVar33 & 0xff00ff) * 3 + (uVar52 & 0xff00ff) * 5 >> 3 & 0xff00ff;
                    if (!bVar2) {
                      uVar28 = (uVar28 * 3 + uVar41) * 0x40 & 0xff00ff00 |
                               (uVar52 & 0xff00ff) * 3 + (uVar33 & 0xff00ff) >> 2 & 0xff00ff;
                      local_fc[iVar25 + 1] = uVar28;
                      goto LAB_0005ebdc;
                    }
                  }
                  else {
                    if (bVar8) {
                      uVar58 = (uVar52 >> 8 & 0xff00ff) * 3 + (uVar50 >> 8 & 0xff00ff);
                      uVar43 = (uVar52 & 0xff00ff) * 3 + (uVar50 & 0xff00ff);
LAB_00060690:
                      local_fc[iVar25] = (uVar58 & 0x3fc03fc) << 6 | uVar43 >> 2 & 0xff00ff;
                    }
                    else {
                      if (uVar48 == 0x13 || uVar44 == 0x37) {
                        uVar58 = (uVar52 >> 8 & 0xff00ff) * 3 + (uVar35 >> 8 & 0xff00ff);
                        uVar43 = (uVar52 & 0xff00ff) * 3 + (uVar35 & 0xff00ff);
                        goto LAB_00060690;
                      }
                      if (bVar6) {
                        uVar43 = ((uVar52 >> 8 & 0xff00ff) * 5 + (uVar50 >> 8 & 0xff00ff) * 3) *
                                 0x20;
                        uVar58 = (uVar50 & 0xff00ff) * 3 + (uVar52 & 0xff00ff) * 5 >> 3;
LAB_0006179e:
                        local_fc[iVar25] = uVar58 & 0xff00ff | uVar43 & 0xff00ff00;
                      }
                      else if (bVar7) {
                        local_fc[iVar25] =
                             (uVar35 & 0xff00ff) * 3 + (uVar52 & 0xff00ff) * 5 >> 3 & 0xff00ff |
                             ((uVar52 >> 8 & 0xff00ff) * 5 + (uVar35 >> 8 & 0xff00ff) * 3) * 0x20 &
                             0xff00ff00;
                      }
                      else {
                        if ((((uVar49 == 0xb) || ((uVar41 | uVar36 | uVar55 | uVar27) == 10)) ||
                            ((uVar13 & 8 | uVar38 | uVar27) == 0xb)) ||
                           ((((uVar57 | uVar41 | uVar43 | uVar36 | uVar27) == 10 ||
                             ((uVar41 | uVar43 | uVar55 | uVar27) == 10)) ||
                            ((uVar57 | uVar47 & 0xee | uVar36 | uVar55 | uVar27) == 10)))) {
                          uVar43 = ((uVar35 >> 8 & 0xff00ff) + (uVar50 >> 8 & 0xff00ff)) * 0x80;
                          uVar58 = (uVar50 & 0xff00ff) + (uVar35 & 0xff00ff) >> 1;
                          goto LAB_0006179e;
                        }
                        if (bVar3) {
                          uVar43 = ((uVar52 >> 8 & 0xff00ff) * 5 + (uVar33 >> 8 & 0xff00ff) * 3) *
                                   0x20;
                          uVar58 = (uVar33 & 0xff00ff) * 3 + (uVar52 & 0xff00ff) * 5 >> 3;
                        }
                        else {
                          uVar43 = ((uVar50 >> 8 & 0xff00ff) +
                                   (uVar52 >> 7 & 0x1fe01fe) + (uVar35 >> 8 & 0xff00ff)) * 0x40;
                          uVar58 = (uVar50 & 0xff00ff) +
                                   (uVar35 & 0xff00ff) + (uVar52 & 0xff00ff) * 2 >> 2;
                        }
                        local_fc[iVar25] = uVar58 & 0xff00ff | uVar43 & 0xff00ff00;
                      }
                    }
                    if ((!bVar2) && (uVar20 != 0x2f)) goto LAB_0005fc12;
                  }
                }
                local_fc[iVar25 + 1] = uVar52;
LAB_0005ebfc:
                *local_fc = uVar52;
                goto LAB_0005bf8a;
              }
              uVar43 = uVar52 >> 8 & 0xff00ff;
              uVar58 = uVar35 >> 8 & 0xff00ff;
              local_fc[iVar25] =
                   (uVar43 * 5 + uVar58 * 3) * 0x20 & 0xff00ff00 |
                   (uVar35 & 0xff00ff) * 3 + (uVar52 & 0xff00ff) * 5 >> 3 & 0xff00ff;
              if (bVar2) {
                iVar29 = uVar43 * 7;
                local_8c = (uVar52 & 0xff00ff) * 7;
                local_fc[iVar25 + 1] = uVar52;
              }
              else {
LAB_0005f544:
                if (bVar1) {
                  uVar41 = uVar52 >> 8 & 0xff00ff;
                  uVar28 = (uVar41 * 3 + (uVar33 >> 8 & 0xff00ff)) * 0x40 & 0xff00ff00 |
                           (uVar33 & 0xff00ff) + (uVar52 & 0xff00ff) * 3 >> 2 & 0xff00ff;
                  local_fc[iVar25 + 1] = uVar28;
                  if (!bVar4) goto LAB_0005ebdc;
                  iVar29 = uVar41 * 7;
                  local_8c = (uVar52 & 0xff00ff) * 7;
                  uVar58 = uVar35 >> 8 & 0xff00ff;
                }
                else {
                  if (uVar20 == 0x2f) {
                    local_fc[iVar25 + 1] = uVar52;
                    if (!bVar4) {
                      *local_fc = uVar52;
                      goto LAB_0005bf8a;
                    }
                  }
                  else {
LAB_0005fc12:
                    if (uVar23 == 0 && uVar19 == 0) {
                      local_fc[iVar25 + 1] =
                           ((uVar50 >> 8 & 0xff00ff) +
                           (uVar52 >> 8 & 0xff00ff) * 5 + (uVar35 >> 8 & 0xff00ff) * 2) * 0x20 &
                           0xff00ff00 |
                           (uVar52 & 0xff00ff) * 5 + (uVar35 & 0xff00ff) * 2 + (uVar50 & 0xff00ff)
                           >> 3 & 0xff00ff;
                      if (!bVar4) goto LAB_0005fc7a;
                    }
                    else {
                      if (local_90 == 8) {
                        iVar16 = (uVar52 >> 8 & 0xff00ff) * 5 + (uVar35 >> 8 & 0xff00ff) * 2;
                        iVar29 = (uVar52 & 0xff00ff) * 5 + (uVar35 & 0xff00ff) * 2;
                        uVar43 = uVar33 >> 8 & 0xff00ff;
                        uVar44 = uVar33 & 0xff00ff;
                      }
                      else {
                        if (local_90 != 9) {
                          if (uVar48 != 0x13 && uVar44 != 0x37) {
                            if (uVar22 != 0) {
                              local_fc[iVar25 + 1] =
                                   ((uVar50 >> 8 & 0xff00ff) +
                                   (uVar35 >> 7 & 0x1fe01fe) + (uVar52 >> 8 & 0xff00ff)) * 0x40 &
                                   0xff00ff00 |
                                   (uVar50 & 0xff00ff) +
                                   (uVar52 & 0xff00ff) + (uVar35 & 0xff00ff) * 2 >> 2 & 0xff00ff;
                              goto LAB_00060002;
                            }
                            if (uVar15 != 0) {
                              uVar43 = ((uVar35 >> 8 & 0xff00ff) * 5 + (uVar50 >> 8 & 0xff00ff) * 3)
                                       * 0x20;
                              uVar44 = (uVar50 & 0xff00ff) * 3 + (uVar35 & 0xff00ff) * 5 >> 3;
LAB_00062674:
                              local_fc[iVar25 + 1] = uVar44 & 0xff00ff | uVar43 & 0xff00ff00;
                              goto LAB_00060002;
                            }
                            if (bVar6) {
                              uVar43 = ((uVar50 >> 8 & 0xff00ff) + (uVar52 >> 8 & 0xff00ff) * 7) *
                                       0x20;
                              uVar44 = (uVar50 & 0xff00ff) + (uVar52 & 0xff00ff) * 7 >> 3;
                              goto LAB_00062674;
                            }
                            uVar43 = uVar57 | uVar13 & 0x10 | uVar38 | uVar55 | uVar27;
                            if ((((uVar43 == 0x62) || ((uVar38 | uVar36 | uVar55 | uVar27) == 0x66))
                                || (uVar43 == 0xf2 ||
                                    (uVar13 & 0x10 | uVar38 | uVar36 | uVar27) == 0x36)) ||
                               (uVar43 = uVar57 | uVar47 & 0xd7 | uVar36 | uVar55 | uVar27,
                               local_90 == 2 || (uVar43 == 0x16 || uVar43 == 0xd6))) {
                              uVar43 = ((uVar33 >> 8 & 0xff00ff) + (uVar52 >> 8 & 0xff00ff) * 3) *
                                       0x40;
                              uVar44 = (uVar33 & 0xff00ff) + (uVar52 & 0xff00ff) * 3 >> 2;
                              goto LAB_00062674;
                            }
                            if (bVar9) {
                              uVar43 = ((uVar35 >> 8 & 0xff00ff) + (uVar52 >> 8 & 0xff00ff)) * 0x80;
                              uVar44 = (uVar35 & 0xff00ff) + (uVar52 & 0xff00ff) >> 1;
                            }
                            else {
                              uVar43 = ((uVar52 >> 8 & 0xff00ff) * 3 + (uVar35 >> 8 & 0xff00ff)) *
                                       0x40;
                              uVar44 = (uVar52 & 0xff00ff) * 3 + (uVar35 & 0xff00ff) >> 2;
                            }
                            local_fc[iVar25 + 1] = uVar43 & 0xff00ff00 | uVar44 & 0xff00ff;
                            if (bVar4) goto LAB_0006001a;
                            goto LAB_00060b1e;
                          }
                          local_fc[iVar25 + 1] =
                               ((uVar52 >> 8 & 0xff00ff) + (uVar35 >> 8 & 0xff00ff) * 3) * 0x40 &
                               0xff00ff00 |
                               (uVar35 & 0xff00ff) * 3 + (uVar52 & 0xff00ff) >> 2 & 0xff00ff;
LAB_00060002:
                          if (!bVar4) goto LAB_00060b16;
                          goto LAB_0006001a;
                        }
                        uVar43 = (uVar52 >> 8 & 0xff00ff) * 5;
                        iVar29 = (uVar52 & 0xff00ff) * 5;
                        uVar44 = (uVar35 & 0xff00ff) * 3;
                        iVar16 = (uVar35 >> 8 & 0xff00ff) * 3;
                      }
                      local_fc[iVar25 + 1] =
                           (uVar43 + iVar16) * 0x20 & 0xff00ff00 | uVar44 + iVar29 >> 3 & 0xff00ff;
                      if (!bVar4) goto LAB_000612dc;
                    }
                  }
LAB_0006001a:
                  local_8c = (uVar52 & 0xff00ff) * 7;
                  uVar58 = uVar35 >> 8 & 0xff00ff;
                  iVar29 = (uVar52 >> 8 & 0xff00ff) * 7;
                }
              }
LAB_0005bf6e:
              *local_fc = (uVar58 + iVar29) * 0x20 & 0xff00ff00 |
                          local_8c + (uVar35 & 0xff00ff) >> 3 & 0xff00ff;
            }
LAB_0005bf8a:
            if ((local_a4 == 0x2b) ||
               (local_a4 == 0xf ||
                ((uVar57 | uVar13 & 8 | uVar38 | uVar36 | uVar55 | uVar27) == 0xab || iVar12 == 0)))
            {
              uVar28 = *(uint *)(iVar51 + (uVar50 & 0xffffff) * 4);
              uVar41 = *(uint *)(iVar51 + (uVar35 & 0xffffff) * 4);
              iVar29 = (uVar28 & 0xff0000) - (uVar41 & 0xff0000);
              if (iVar29 < 0) {
                iVar29 = -iVar29;
              }
              if (iVar29 < 0x300001) {
                iVar29 = (uVar28 & 0xff00) - (uVar41 & 0xff00);
                if (iVar29 < 0) {
                  iVar29 = -iVar29;
                }
                if (iVar29 < 0x701) {
                  iVar29 = (uVar28 & 0xff) - (uVar41 & 0xff);
                  if (iVar29 < 0) {
                    iVar29 = -iVar29;
                  }
                  if (iVar29 < 7) goto LAB_0005bffe;
                }
              }
LAB_0005d8d0:
              local_fc[1] = uVar52;
            }
            else {
LAB_0005bffe:
              if (bVar1) {
LAB_0005f6de:
LAB_0005f6fe:
                uVar36 = (uVar52 >> 8 & 0xff00ff) * 7 + (uVar33 >> 8 & 0xff00ff);
                uVar33 = (uVar52 & 0xff00ff) * 7 + (uVar33 & 0xff00ff);
              }
              else {
                if (local_90 == 3) {
                  uVar33 = uVar50;
                  goto LAB_0005f6fe;
                }
                if (local_90 != 9) {
                  if ((uVar23 == 0 && uVar19 == 0 || uVar21 == 0x2a) ||
                     (((uVar57 | uVar13 & 8 | uVar38 | uVar36 | uVar55 | uVar27) == 0xab ||
                      iVar12 == 0) || uVar21 - 0xe == 0)) {
                    local_fc[1] = ((uVar52 >> 8 & 0xff00ff) * 6 + (uVar35 >> 8 & 0xff00ff) +
                                  (uVar50 >> 8 & 0xff00ff)) * 0x20 & 0xff00ff00 |
                                  (uVar50 & 0xff00ff) +
                                  (uVar52 & 0xff00ff) * 6 + (uVar35 & 0xff00ff) >> 3 & 0xff00ff;
                    goto LAB_0005c066;
                  }
                  if (!bVar3) goto LAB_0005d8d0;
                  goto LAB_0005f6de;
                }
                uVar36 = (uVar52 >> 8 & 0xff00ff) * 7 + (uVar35 >> 8 & 0xff00ff);
                uVar33 = (uVar52 & 0xff00ff) * 7 + (uVar35 & 0xff00ff);
              }
              local_fc[1] = (uVar36 & 0x7f807f8) << 5 | uVar33 >> 3 & 0xff00ff;
            }
LAB_0005c066:
            uVar33 = (uVar13 & 1) << 7;
            uVar54 = ((int)uVar13 >> 2 & 1U) << 5;
            uVar43 = ((int)uVar13 >> 5 & 1U) << 2;
            uVar36 = uVar33 | uVar26;
            uVar13 = uVar36 | uVar53;
            uVar28 = uVar13 | uVar42;
            uVar41 = uVar28 | uVar55;
            uVar47 = uVar41 | uVar27;
            uVar57 = uVar28 | uVar27 | uVar54 | uVar43;
            if ((uVar57 == 0x37) || (uVar47 == 0x13)) {
              uVar38 = *(uint *)(iVar51 + (uVar50 & 0xffffff) * 4);
              uVar50 = *(uint *)(iVar51 + (uVar35 & 0xffffff) * 4);
              iVar12 = (uVar50 & 0xff0000) - (uVar38 & 0xff0000);
              if (iVar12 < 0) {
                iVar12 = -iVar12;
              }
              if (iVar12 < 0x300001) {
                iVar12 = (uVar50 & 0xff00) - (uVar38 & 0xff00);
                if (iVar12 < 0) {
                  iVar12 = -iVar12;
                }
                if (iVar12 < 0x701) {
                  uVar38 = (uVar50 & 0xff) - (uVar38 & 0xff);
                  uVar50 = (int)uVar38 >> 0x1f;
                  bVar5 = 6 < (int)((uVar38 ^ uVar50) - uVar50);
                  goto LAB_0005c0ac;
                }
              }
              bVar5 = true;
            }
            else {
              bVar5 = false;
            }
LAB_0005c0ac:
            if ((uVar47 == 0x49) || ((uVar36 | uVar42 | uVar55 | uVar27 | uVar54 | uVar43) == 0x6d))
            {
              uVar17 = *(uint *)(iVar51 + (uVar17 & 0xffffff) * 4);
              uVar50 = *(uint *)(iVar51 + (uVar34 & 0xffffff) * 4);
              iVar12 = (uVar17 & 0xff0000) - (uVar50 & 0xff0000);
              if (iVar12 < 0) {
                iVar12 = -iVar12;
              }
              if (iVar12 < 0x300001) {
                iVar12 = (uVar17 & 0xff00) - (uVar50 & 0xff00);
                if (iVar12 < 0) {
                  iVar12 = -iVar12;
                }
                if (iVar12 < 0x701) {
                  iVar12 = (uVar17 & 0xff) - (uVar50 & 0xff);
                  if (iVar12 < 0) {
                    iVar12 = -iVar12;
                  }
                  bVar4 = 6 < iVar12;
                  goto LAB_0005c0c2;
                }
              }
              bVar4 = true;
            }
            else {
              bVar4 = false;
            }
LAB_0005c0c2:
            if ((((((uVar26 | uVar42 | uVar55 | uVar27 | uVar54 | uVar43) == 0x2a) ||
                  (uVar57 == 0x3a || (uVar26 | uVar53 | uVar42 | uVar55 | uVar27) == 10)) ||
                 ((uVar47 | uVar43) == 0x5a)) ||
                (((uVar28 | uVar27 | uVar43) == 0x8a ||
                 ((uVar36 | uVar42 | uVar55 | uVar27 | uVar43) == 0x8a)))) ||
               (((uVar36 | uVar42 | uVar55 | uVar27 | uVar54 | uVar43) == 0x4e ||
                (((uVar26 | uVar53 | uVar42 | uVar27 | uVar54 | uVar43) == 0xe ||
                 ((uVar47 | uVar54) == 0x5a)))))) {
              local_e0 = uVar26 | uVar53 | uVar42 | uVar55 | uVar27 | uVar54 | uVar43;
LAB_0005c0de:
              uVar17 = *(uint *)(iVar51 + (uVar34 & 0xffffff) * 4);
              uVar50 = *(uint *)(iVar51 + (uVar35 & 0xffffff) * 4);
              iVar12 = (uVar17 & 0xff0000) - (uVar50 & 0xff0000);
              if (iVar12 < 0) {
                iVar12 = -iVar12;
              }
              if (iVar12 < 0x300001) {
                iVar12 = (uVar17 & 0xff00) - (uVar50 & 0xff00);
                if (iVar12 < 0) {
                  iVar12 = -iVar12;
                }
                if (iVar12 < 0x701) {
                  iVar12 = (uVar17 & 0xff) - (uVar50 & 0xff);
                  if (iVar12 < 0) {
                    iVar12 = -iVar12;
                  }
                  bVar1 = 6 < iVar12;
                  goto LAB_0005c138;
                }
              }
              bVar1 = true;
            }
            else {
              local_e0 = uVar26 | uVar53 | uVar42 | uVar55 | uVar27 | uVar54 | uVar43;
              if (((((uVar28 | uVar27 | uVar54) == 0x8a) || (local_e0 == 0x5a)) ||
                  ((uVar36 | uVar42 | uVar27 | uVar54 | uVar43) == 0x8a)) ||
                 ((uVar36 | uVar42 | uVar55 | uVar27 | uVar54) == 0x8a)) goto LAB_0005c0de;
              bVar1 = false;
            }
LAB_0005c138:
            if (uVar47 == 0x49) {
              bVar8 = true;
            }
            else {
              bVar8 = (uVar36 | uVar42 | uVar55 | uVar27 | uVar54 | uVar43) == 0x6d;
            }
            uVar17 = uVar26 | uVar42 | uVar55 | uVar27 | uVar43;
            if (((uVar26 | uVar53 | uVar42 | uVar27) == 3) || (uVar17 == 0x43)) {
              bVar6 = true;
LAB_0005c17c:
              if (((uVar26 | uVar42 | uVar55 | uVar27) == 9) || ((uVar36 | uVar42 | uVar27) == 0x89)
                 ) {
LAB_0005d970:
                bVar7 = true;
              }
              else {
LAB_0005c190:
                if ((uVar26 | uVar53 | uVar42 | uVar27 | uVar43) == 0x19) goto LAB_0005d970;
                bVar7 = (uVar26 | uVar53 | uVar42 | uVar27 | uVar54) == 0x19;
              }
              local_b8 = uVar26 | uVar42 | uVar27;
              if ((local_b8 != 8) && ((uVar41 | uVar54) != 0x68)) {
LAB_0005c1bc:
                uVar50 = uVar13 | uVar55 | uVar27 | uVar54;
                if ((((uVar50 != 0x62) && ((uVar26 | uVar42 | uVar55 | uVar54 | uVar43) != 0x6c)) &&
                    ((uVar26 | uVar55 | uVar27 | uVar54 | uVar43) != 0x66)) &&
                   ((((uVar26 | uVar53 | uVar42 | uVar54 | uVar43) != 0x3c &&
                     ((uVar41 | uVar54) != 0xf8 &&
                      (uVar26 | uVar53 | uVar27 | uVar54 | uVar43) != 0x36)) &&
                    (uVar50 != 0xf2 && (uVar41 | uVar43) != 0xdc)))) {
                  uVar50 = uVar13 | uVar55 | uVar27 | uVar43;
                  bVar3 = local_b8 == 2 ||
                          (uVar50 == 0x16 || ((uVar41 | uVar43) == 0x1c || uVar50 == 0xd6));
                  goto LAB_0005c1ee;
                }
              }
              bVar3 = true;
            }
            else {
              if ((uVar36 | uVar42 | uVar27) != 0x83) {
                bVar6 = (uVar26 | uVar42 | uVar55 | uVar27 | uVar54) == 0x43;
                goto LAB_0005c17c;
              }
              if ((uVar26 | uVar42 | uVar55 | uVar27) != 9) {
                bVar6 = true;
                goto LAB_0005c190;
              }
              local_b8 = uVar26 | uVar42 | uVar27;
              if (local_b8 != 8) {
                bVar6 = true;
                bVar7 = true;
                goto LAB_0005c1bc;
              }
              bVar6 = true;
              bVar7 = true;
              bVar3 = true;
            }
LAB_0005c1ee:
            uVar50 = uVar26 | uVar42 | uVar27 | uVar43;
            if (((uVar50 == 0xb) || ((uVar26 | uVar42 | uVar27 | uVar54) == 0xb)) ||
               (uVar38 = uVar33 | uVar53 | uVar42 | uVar55 | uVar27 | uVar54 | uVar43,
               uVar38 == 0x1a || uVar38 == 0x4a)) {
              uVar38 = *(uint *)(iVar51 + (uVar34 & 0xffffff) * 4);
              uVar44 = *(uint *)(iVar51 + (uVar35 & 0xffffff) * 4);
              iVar12 = (uVar38 & 0xff0000) - (uVar44 & 0xff0000);
              if (iVar12 < 0) {
                iVar12 = -iVar12;
              }
              if (iVar12 < 0x300001) {
                iVar12 = (uVar38 & 0xff00) - (uVar44 & 0xff00);
                if (iVar12 < 0) {
                  iVar12 = -iVar12;
                }
                if (iVar12 < 0x701) {
                  uVar44 = (uVar38 & 0xff) - (uVar44 & 0xff);
                  uVar38 = (int)uVar44 >> 0x1f;
                  bVar2 = 6 < (int)((uVar44 ^ uVar38) - uVar38);
                  goto LAB_0005c282;
                }
              }
              bVar2 = true;
            }
            else {
              bVar2 = false;
            }
LAB_0005c282:
            uVar44 = uVar53 | uVar42 | uVar55 | uVar27 | uVar54 | uVar43;
            uVar38 = uVar26 | uVar42 | uVar27 | uVar54 | uVar43;
            if (uVar44 != 0x2a) {
              uVar48 = LZCOUNT((uVar36 | uVar42 | uVar55 | uVar27 | uVar54 | uVar43) - 0xab);
            }
            else {
              uVar48 = 1;
            }
            iVar12 = uVar57 - 0x8f;
            if (uVar44 != 0x2a) {
              uVar48 = uVar48 >> 5;
            }
            uVar58 = (uint)(LZCOUNT(iVar12) | LZCOUNT(uVar44 - 0xe)) >> 5;
            if ((((uVar17 == 0x4b) || (uVar38 == 0xb || (uVar28 | uVar27 | uVar43) == 0x1b)) ||
                ((uVar33 | uVar53 | uVar42 | uVar27 | uVar54 | uVar43) == 10)) ||
               ((uVar44 == 10 || (uVar33 | uVar42 | uVar55 | uVar27 | uVar54 | uVar43) == 10 ||
                ((uVar36 | uVar42 | uVar55 | uVar27 | uVar54) == 0x4b)))) {
              bVar9 = true;
            }
            else {
              bVar9 = (uVar26 | uVar53 | uVar42 | uVar27 | uVar54) == 0x1b;
            }
            if (bVar5) {
              uVar50 = uVar52 >> 8 & 0xff00ff;
              uVar33 = uVar52 & 0xff00ff;
              uVar17 = uVar34 >> 8 & 0xff00ff;
              iVar29 = uVar33 * 7;
              iVar16 = uVar50 * 7;
              local_100[iVar25 + 1] =
                   (uVar17 * 3 + uVar50 * 5) * 0x20 & 0xff00ff00 |
                   uVar33 * 5 + (uVar34 & 0xff00ff) * 3 >> 3 & 0xff00ff;
              local_100[iVar25] =
                   (uVar34 & 0xff00ff) + iVar29 >> 3 & 0xff00ff |
                   (uVar17 + iVar16) * 0x20 & 0xff00ff00;
              if (bVar4) {
                uVar17 = uVar35 >> 8 & 0xff00ff;
                goto LAB_0005c368;
              }
              if (bVar2) goto LAB_0005f296;
              if (bVar1) {
                uVar33 = (uVar18 & 0xff00ff) + uVar33 * 3 >> 2 & 0xff00ff |
                         (uVar50 * 3 + (uVar18 >> 8 & 0xff00ff)) * 0x40 & 0xff00ff00;
LAB_0005eda6:
                local_100[1] = uVar33;
              }
              else {
                if (uVar38 == 0x2f) goto LAB_0005f296;
                if (uVar14 == 0 && uVar19 == 0) {
LAB_0005fd1e:
                  local_88 = uVar34 >> 8;
                  local_d4 = uVar34 & 0xff00ff;
                  local_100[1] = (uVar52 & 0xff00ff) * 5 + local_d4 * 2 + (uVar35 & 0xff00ff) >> 3 &
                                 0xff00ff |
                                 ((uVar52 >> 8 & 0xff00ff) * 5 + (local_88 & 0xff00ff) * 2 +
                                 (uVar35 >> 8 & 0xff00ff)) * 0x20 & 0xff00ff00;
                  goto LAB_0005c37e;
                }
LAB_00060bba:
                if (local_b8 == 2) {
                  local_100[1] = ((uVar18 >> 8 & 0xff00ff) +
                                 (uVar52 >> 8 & 0xff00ff) * 5 + (uVar34 >> 7 & 0x1fe01fe)) * 0x20 &
                                 0xff00ff00 |
                                 (uVar18 & 0xff00ff) +
                                 (uVar52 & 0xff00ff) * 5 + (uVar34 & 0xff00ff) * 2 >> 3 & 0xff00ff;
                  goto LAB_0005c37e;
                }
LAB_00060bc2:
                if (local_b8 == 3) {
                  uVar33 = (uVar34 & 0xff00ff) * 3 + (uVar52 & 0xff00ff) * 5 >> 3;
                  uVar17 = ((uVar52 >> 8 & 0xff00ff) * 5 + (uVar34 >> 8 & 0xff00ff) * 3) * 0x20;
                }
                else {
LAB_000611c8:
                  if (!bVar8) {
                    if (uVar58 == 0) {
                      if (uVar48 == 0) {
                        if (!bVar7) {
                          if (((local_b8 == 8) || ((uVar41 | uVar54) == 0x68)) ||
                             (((uVar26 | uVar42 | uVar55 | uVar54 | uVar43) == 0x6c ||
                              (((uVar41 | uVar54) == 0xf8 ||
                                (uVar26 | uVar53 | uVar42 | uVar54 | uVar43) == 0x3c ||
                               ((uVar41 | uVar43) == 0x1c || (uVar41 | uVar43) == 0xdc)))))) {
                            uVar33 = uVar18;
                          }
                          else {
                            if (bVar9) {
                              uVar33 = ((uVar34 >> 8 & 0xff00ff) + (uVar52 >> 8 & 0xff00ff)) * 0x80;
                              uVar17 = (uVar52 & 0xff00ff) + (uVar34 & 0xff00ff) >> 1;
                              goto LAB_00061bf2;
                            }
                            uVar33 = uVar34;
                          }
                          iVar29 = (uVar52 >> 8 & 0xff00ff) * 3 + (uVar33 >> 8 & 0xff00ff);
                          uVar17 = (uVar33 & 0xff00ff) + (uVar52 & 0xff00ff) * 3;
                          goto LAB_00061bf0;
                        }
                        uVar33 = ((uVar52 >> 8 & 0xff00ff) * 7 + (uVar35 >> 8 & 0xff00ff)) * 0x20;
                        uVar17 = (uVar35 & 0xff00ff) + (uVar52 & 0xff00ff) * 7 >> 3;
                      }
                      else {
                        uVar33 = ((uVar35 >> 8 & 0xff00ff) * 3 + (uVar34 >> 8 & 0xff00ff) * 5) *
                                 0x20;
                        uVar17 = (uVar35 & 0xff00ff) * 3 + (uVar34 & 0xff00ff) * 5 >> 3;
                      }
                    }
                    else {
                      iVar29 = (uVar52 >> 8 & 0xff00ff) + (uVar35 >> 8 & 0xff00ff) +
                               (uVar34 >> 7 & 0x1fe01fe);
                      uVar17 = (uVar52 & 0xff00ff) + (uVar35 & 0xff00ff) + (uVar34 & 0xff00ff) * 2;
LAB_00061bf0:
                      uVar33 = iVar29 * 0x40;
                      uVar17 = uVar17 >> 2;
                    }
LAB_00061bf2:
                    uVar33 = uVar17 & 0xff00ff | uVar33 & 0xff00ff00;
                    goto LAB_0005eda6;
                  }
                  uVar33 = (uVar52 & 0xff00ff) + (uVar34 & 0xff00ff) * 3 >> 2;
                  uVar17 = ((uVar34 >> 8 & 0xff00ff) * 3 + (uVar52 >> 8 & 0xff00ff)) * 0x40;
                }
                local_100[1] = uVar17 & 0xff00ff00 | uVar33 & 0xff00ff;
              }
            }
            else if (bVar4) {
              uVar33 = uVar52 >> 8 & 0xff00ff;
              uVar17 = uVar35 >> 8 & 0xff00ff;
              local_100[iVar25 + 1] =
                   (uVar33 * 5 + uVar17 * 3) * 0x20 & 0xff00ff00 |
                   (uVar35 & 0xff00ff) * 3 + (uVar52 & 0xff00ff) * 5 >> 3 & 0xff00ff;
              if (bVar2) {
                iVar16 = uVar33 * 7;
                iVar29 = (uVar52 & 0xff00ff) * 7;
                local_100[iVar25] = uVar52;
              }
              else {
LAB_0005f60a:
                if (!bVar1) {
                  if (uVar38 != 0x2f) goto LAB_0005fcbc;
                  local_100[iVar25] = uVar52;
                  if (bVar4) goto LAB_0006019a;
                  local_100[1] = uVar52;
                  goto LAB_0005c37e;
                }
                uVar17 = uVar52 >> 8 & 0xff00ff;
                uVar33 = (uVar17 * 3 + (uVar18 >> 8 & 0xff00ff)) * 0x40 & 0xff00ff00 |
                         (uVar18 & 0xff00ff) + (uVar52 & 0xff00ff) * 3 >> 2 & 0xff00ff;
                local_100[iVar25] = uVar33;
                if (!bVar4) goto LAB_0005eda6;
                iVar16 = uVar17 * 7;
                iVar29 = (uVar52 & 0xff00ff) * 7;
                uVar17 = uVar35 >> 8 & 0xff00ff;
              }
LAB_0005c368:
              local_100[1] = (uVar17 + iVar16) * 0x20 & 0xff00ff00 |
                             (uVar35 & 0xff00ff) + iVar29 >> 3 & 0xff00ff;
            }
            else {
              if ((local_b8 == 0xb) ||
                 (uVar17 = uVar33 | uVar53 | uVar42 | uVar55 | uVar27 | uVar54 | uVar43,
                 uVar17 == 0x4a || uVar17 == 0x1a)) {
                uVar28 = *(uint *)(iVar51 + (uVar34 & 0xffffff) * 4);
                uVar17 = *(uint *)(iVar51 + (uVar35 & 0xffffff) * 4);
                iVar29 = (uVar28 & 0xff0000) - (uVar17 & 0xff0000);
                if (iVar29 < 0) {
                  iVar29 = -iVar29;
                }
                if (iVar29 < 0x300001) {
                  iVar29 = (uVar28 & 0xff00) - (uVar17 & 0xff00);
                  if (iVar29 < 0) {
                    iVar29 = -iVar29;
                  }
                  if (iVar29 < 0x701) {
                    iVar29 = (uVar28 & 0xff) - (uVar17 & 0xff);
                    if (iVar29 < 0) {
                      iVar29 = -iVar29;
                    }
                    if (iVar29 < 7) goto LAB_0005ed36;
                  }
                }
                local_100[iVar25 + 1] = uVar52;
                if (!bVar2) goto LAB_0005f60a;
              }
              else {
LAB_0005ed36:
                if (bVar1) {
                  uVar33 = uVar52 >> 8 & 0xff00ff;
                  uVar17 = uVar18 >> 8 & 0xff00ff;
                  local_100[iVar25 + 1] =
                       (uVar33 * 5 + uVar17 * 3) * 0x20 & 0xff00ff00 |
                       (uVar18 & 0xff00ff) * 3 + (uVar52 & 0xff00ff) * 5 >> 3 & 0xff00ff;
                  if (!bVar2) {
                    uVar33 = (uVar33 * 3 + uVar17) * 0x40 & 0xff00ff00 |
                             (uVar52 & 0xff00ff) * 3 + (uVar18 & 0xff00ff) >> 2 & 0xff00ff;
                    local_100[iVar25] = uVar33;
                    goto LAB_0005eda6;
                  }
                }
                else {
                  if (bVar8) {
                    uVar17 = (uVar52 >> 8 & 0xff00ff) * 3 + (uVar34 >> 8 & 0xff00ff);
                    uVar33 = (uVar52 & 0xff00ff) * 3 + (uVar34 & 0xff00ff);
LAB_0006063c:
                    local_100[iVar25 + 1] = (uVar17 & 0x3fc03fc) << 6 | uVar33 >> 2 & 0xff00ff;
                  }
                  else {
                    if (uVar57 == 0x37 || uVar47 == 0x13) {
                      uVar17 = (uVar52 >> 8 & 0xff00ff) * 3 + (uVar35 >> 8 & 0xff00ff);
                      uVar33 = (uVar52 & 0xff00ff) * 3 + (uVar35 & 0xff00ff);
                      goto LAB_0006063c;
                    }
                    if (bVar6) {
                      local_100[iVar25 + 1] =
                           ((uVar34 >> 8 & 0xff00ff) * 3 + (uVar52 >> 8 & 0xff00ff) * 5) * 0x20 &
                           0xff00ff00 |
                           (uVar52 & 0xff00ff) * 5 + (uVar34 & 0xff00ff) * 3 >> 3 & 0xff00ff;
                    }
                    else if (bVar7) {
                      local_100[iVar25 + 1] =
                           (uVar35 & 0xff00ff) * 3 + (uVar52 & 0xff00ff) * 5 >> 3 & 0xff00ff |
                           ((uVar52 >> 8 & 0xff00ff) * 5 + (uVar35 >> 8 & 0xff00ff) * 3) * 0x20 &
                           0xff00ff00;
                    }
                    else {
                      if ((((uVar50 == 0xb) || ((uVar53 | uVar42 | uVar55 | uVar27 | uVar43) == 10))
                          || ((uVar26 | uVar42 | uVar27 | uVar54) == 0xb)) ||
                         ((((uVar33 | uVar53 | uVar42 | uVar27 | uVar54 | uVar43) == 10 ||
                           ((uVar53 | uVar42 | uVar55 | uVar27 | uVar54) == 10)) ||
                          ((uVar33 | uVar42 | uVar55 | uVar27 | uVar54 | uVar43) == 10)))) {
                        uVar33 = ((uVar35 >> 8 & 0xff00ff) + (uVar34 >> 8 & 0xff00ff)) * 0x80;
                        uVar17 = (uVar34 & 0xff00ff) + (uVar35 & 0xff00ff) >> 1;
                      }
                      else {
                        if (!bVar3) {
                          local_100[iVar25 + 1] =
                               (uVar35 & 0xff00ff) + (uVar34 & 0xff00ff) + (uVar52 & 0xff00ff) * 2
                               >> 2 & 0xff00ff |
                               ((uVar35 >> 8 & 0xff00ff) + (uVar34 >> 8 & 0xff00ff) +
                               (uVar52 >> 7 & 0x1fe01fe)) * 0x40 & 0xff00ff00;
                          goto LAB_00060650;
                        }
                        uVar33 = ((uVar18 >> 8 & 0xff00ff) * 3 + (uVar52 >> 8 & 0xff00ff) * 5) *
                                 0x20;
                        uVar17 = (uVar18 & 0xff00ff) * 3 + (uVar52 & 0xff00ff) * 5 >> 3;
                      }
                      local_100[iVar25 + 1] = uVar17 & 0xff00ff | uVar33 & 0xff00ff00;
                    }
                  }
LAB_00060650:
                  if ((!bVar2) && (uVar38 != 0x2f)) {
LAB_0005fcbc:
                    if (uVar14 == 0 && uVar19 == 0) {
                      local_100[iVar25] =
                           ((uVar34 >> 8 & 0xff00ff) + (uVar35 >> 8 & 0xff00ff) * 2 +
                           (uVar52 >> 8 & 0xff00ff) * 5) * 0x20 & 0xff00ff00 |
                           (uVar52 & 0xff00ff) * 5 + (uVar34 & 0xff00ff) + (uVar35 & 0xff00ff) * 2
                           >> 3 & 0xff00ff;
                      if (!bVar4) goto LAB_0005fd1e;
                    }
                    else {
                      if (local_b8 == 8) {
                        iVar16 = (uVar52 >> 8 & 0xff00ff) * 5 + (uVar35 >> 8 & 0xff00ff) * 2;
                        iVar29 = (uVar52 & 0xff00ff) * 5 + (uVar35 & 0xff00ff) * 2;
                        uVar33 = uVar18 >> 8 & 0xff00ff;
                        uVar17 = uVar18 & 0xff00ff;
                      }
                      else {
                        if (local_b8 != 9) {
                          if (uVar57 != 0x37 && uVar47 != 0x13) {
                            if (uVar48 != 0) {
                              local_100[iVar25] =
                                   ((uVar34 >> 8 & 0xff00ff) + (uVar52 >> 8 & 0xff00ff) +
                                   (uVar35 >> 7 & 0x1fe01fe)) * 0x40 & 0xff00ff00 |
                                   (uVar52 & 0xff00ff) + (uVar34 & 0xff00ff) +
                                   (uVar35 & 0xff00ff) * 2 >> 2 & 0xff00ff;
                              goto LAB_00060182;
                            }
                            if (uVar58 != 0) {
                              uVar17 = (uVar34 & 0xff00ff) * 3 + (uVar35 & 0xff00ff) * 5 >> 3;
                              uVar33 = ((uVar35 >> 8 & 0xff00ff) * 5 + (uVar34 >> 8 & 0xff00ff) * 3)
                                       * 0x20;
LAB_000624ee:
                              local_100[iVar25] = uVar17 & 0xff00ff | uVar33 & 0xff00ff00;
                              goto LAB_00060182;
                            }
                            if (bVar6) {
                              uVar33 = ((uVar52 >> 8 & 0xff00ff) * 7 + (uVar34 >> 8 & 0xff00ff)) *
                                       0x20;
                              uVar17 = (uVar34 & 0xff00ff) + (uVar52 & 0xff00ff) * 7 >> 3;
                              goto LAB_000624ee;
                            }
                            uVar33 = uVar13 | uVar55 | uVar27 | uVar54;
                            if ((((uVar33 == 0x62) ||
                                 ((uVar26 | uVar55 | uVar27 | uVar54 | uVar43) == 0x66)) ||
                                (uVar33 == 0xf2 ||
                                 (uVar26 | uVar53 | uVar27 | uVar54 | uVar43) == 0x36)) ||
                               (uVar33 = uVar13 | uVar55 | uVar27 | uVar43,
                               local_b8 == 2 || (uVar33 == 0x16 || uVar33 == 0xd6))) {
                              uVar33 = ((uVar52 >> 8 & 0xff00ff) * 3 + (uVar18 >> 8 & 0xff00ff)) *
                                       0x40;
                              uVar17 = (uVar18 & 0xff00ff) + (uVar52 & 0xff00ff) * 3 >> 2;
                              goto LAB_000624ee;
                            }
                            if (bVar9) {
                              uVar33 = ((uVar35 >> 8 & 0xff00ff) + (uVar52 >> 8 & 0xff00ff)) * 0x80;
                              uVar17 = (uVar35 & 0xff00ff) + (uVar52 & 0xff00ff) >> 1;
                            }
                            else {
                              uVar33 = ((uVar52 >> 8 & 0xff00ff) * 3 + (uVar35 >> 8 & 0xff00ff)) *
                                       0x40;
                              uVar17 = (uVar52 & 0xff00ff) * 3 + (uVar35 & 0xff00ff) >> 2;
                            }
                            local_100[iVar25] = uVar17 & 0xff00ff | uVar33 & 0xff00ff00;
                            if (bVar4) goto LAB_0006019a;
                            goto LAB_00060bc2;
                          }
                          local_100[iVar25] =
                               ((uVar52 >> 8 & 0xff00ff) + (uVar35 >> 8 & 0xff00ff) * 3) * 0x40 &
                               0xff00ff00 |
                               (uVar35 & 0xff00ff) * 3 + (uVar52 & 0xff00ff) >> 2 & 0xff00ff;
LAB_00060182:
                          if (!bVar4) goto LAB_00060bba;
                          goto LAB_0006019a;
                        }
                        uVar33 = (uVar52 >> 8 & 0xff00ff) * 5;
                        iVar29 = (uVar52 & 0xff00ff) * 5;
                        uVar17 = (uVar35 & 0xff00ff) * 3;
                        iVar16 = (uVar35 >> 8 & 0xff00ff) * 3;
                      }
                      local_100[iVar25] =
                           (uVar33 + iVar16) * 0x20 & 0xff00ff00 | uVar17 + iVar29 >> 3 & 0xff00ff;
                      if (!bVar4) goto LAB_000611c8;
                    }
LAB_0006019a:
                    iVar29 = (uVar52 & 0xff00ff) * 7;
                    uVar17 = uVar35 >> 8 & 0xff00ff;
                    iVar16 = (uVar52 >> 8 & 0xff00ff) * 7;
                    goto LAB_0005c368;
                  }
                }
              }
              local_100[iVar25] = uVar52;
LAB_0005f296:
              local_100[1] = uVar52;
            }
LAB_0005c37e:
            if ((local_e0 == 0x2b) ||
               (local_e0 == 0xf ||
                ((uVar36 | uVar42 | uVar55 | uVar27 | uVar54 | uVar43) == 0xab || iVar12 == 0))) {
              uVar17 = *(uint *)(iVar51 + (uVar34 & 0xffffff) * 4);
              uVar33 = *(uint *)(iVar51 + (uVar35 & 0xffffff) * 4);
              iVar29 = (uVar17 & 0xff0000) - (uVar33 & 0xff0000);
              if (iVar29 < 0) {
                iVar29 = -iVar29;
              }
              if (iVar29 < 0x300001) {
                iVar29 = (uVar17 & 0xff00) - (uVar33 & 0xff00);
                if (iVar29 < 0) {
                  iVar29 = -iVar29;
                }
                if (iVar29 < 0x701) {
                  iVar29 = (uVar17 & 0xff) - (uVar33 & 0xff);
                  if (iVar29 < 0) {
                    iVar29 = -iVar29;
                  }
                  if (iVar29 < 7) goto LAB_0005c3f4;
                }
              }
LAB_0005d950:
              *local_100 = uVar52;
            }
            else {
LAB_0005c3f4:
              if (bVar1) {
LAB_0005f66a:
                uVar33 = uVar52 >> 8 & 0xff00ff;
                uVar34 = uVar18;
              }
              else if (local_b8 == 3) {
                uVar33 = uVar52 >> 8 & 0xff00ff;
              }
              else {
                if (local_b8 != 9) {
                  if ((uVar14 == 0 && uVar19 == 0 || uVar44 == 0x2a) ||
                     (((uVar36 | uVar42 | uVar55 | uVar27 | uVar54 | uVar43) == 0xab || iVar12 == 0)
                      || uVar44 - 0xe == 0)) {
                    *local_100 = ((uVar52 >> 8 & 0xff00ff) * 6 +
                                 (uVar35 >> 8 & 0xff00ff) + (uVar34 >> 8 & 0xff00ff)) * 0x20 &
                                 0xff00ff00 |
                                 (uVar52 & 0xff00ff) * 6 + (uVar34 & 0xff00ff) + (uVar35 & 0xff00ff)
                                 >> 3 & 0xff00ff;
                    goto LAB_0005c45c;
                  }
                  if (!bVar3) goto LAB_0005d950;
                  goto LAB_0005f66a;
                }
                uVar33 = uVar52 >> 8 & 0xff00ff;
                uVar34 = uVar35;
              }
              *local_100 = (uVar33 * 7 + (uVar34 >> 8 & 0xff00ff)) * 0x20 & 0xff00ff00 |
                           (uVar52 & 0xff00ff) * 7 + (uVar34 & 0xff00ff) >> 3 & 0xff00ff;
            }
LAB_0005c45c:
            local_e4 = local_e4 + 1;
            local_100 = local_100 + 4;
            local_fc = local_fc + 4;
            local_ec = local_ec + 4;
            local_e8 = local_e8 + 4;
            local_cc = local_cc + 1;
            puVar10 = local_f8;
          } while (iVar30 != local_e4);
        }
        local_4c = (uint *)((int)local_4c + iVar24);
        local_50 = local_50 + 1;
        local_48 = local_48 + iVar31;
      } while (local_50 <= (int)(iVar11 - 1U & (int)(iVar11 - 1U) >> 0x1f));
      if (iVar11 <= local_50) {
        return 0;
      }
    }
    iVar32 = iVar30 + -1;
    do {
      iVar12 = iVar46;
      if (iVar37 + -1 <= local_50) {
        iVar12 = 0;
      }
      if (0 < iVar30) {
        local_bc = local_4c + iVar12 + -1;
        local_c0 = local_4c;
        local_e0 = 0;
        local_c4 = local_4c + -(iVar46 + 1);
        local_fc = local_48 + iVar25 * 2 + 2;
        local_100 = local_48 + iVar25 * 2;
        local_ec = local_48 + iVar25;
        local_e8 = local_48 + iVar25 + 1;
        puVar10 = local_48;
        do {
          local_f8 = puVar10 + 4;
          uVar33 = (uint)(local_e0 != 0);
          iVar29 = iVar32;
          if ((int)local_e0 < iVar32) {
            iVar29 = 1;
          }
          uVar17 = local_c0[-uVar33];
          if (iVar32 <= (int)local_e0) {
            iVar29 = 0;
          }
          uVar34 = local_c0[-uVar33 - iVar46];
          uVar18 = *local_c0;
          if ((int)local_e0 < iVar32) {
            iVar16 = 4;
          }
          else {
            iVar16 = 0;
          }
          uVar52 = local_c0[iVar12 - uVar33];
          uVar26 = local_c0[iVar29 + iVar12];
          uVar35 = local_c0[iVar29 - iVar46];
          uVar33 = *(uint *)((int)local_c0 + iVar16);
          uVar50 = *(uint *)(iVar51 + (uVar18 & 0xffffff) * 4);
          local_c4 = local_c4 + 1;
          uVar13 = *local_c4;
          local_bc = local_bc + 1;
          uVar36 = *local_bc;
          if (uVar34 == uVar18) {
            uVar14 = 0;
          }
          else {
            uVar14 = *(uint *)(iVar51 + (uVar34 & 0xffffff) * 4);
            iVar29 = (uVar50 & 0xff0000) - (uVar14 & 0xff0000);
            if (iVar29 < 0) {
              iVar29 = -iVar29;
            }
            if (iVar29 < 0x300001) {
              iVar29 = (uVar50 & 0xff00) - (uVar14 & 0xff00);
              if (iVar29 < 0) {
                iVar29 = -iVar29;
              }
              if (iVar29 < 0x701) {
                iVar29 = (uVar50 & 0xff) - (uVar14 & 0xff);
                if (iVar29 < 0) {
                  iVar29 = -iVar29;
                }
                if (iVar29 < 7) {
                  uVar14 = 0;
                }
                else {
                  uVar14 = 1;
                }
                goto LAB_0005c5e8;
              }
            }
            uVar14 = 1;
          }
LAB_0005c5e8:
          if (uVar13 != uVar18) {
            uVar19 = *(uint *)(iVar51 + (uVar13 & 0xffffff) * 4);
            iVar29 = (uVar50 & 0xff0000) - (uVar19 & 0xff0000);
            if (iVar29 < 0) {
              iVar29 = -iVar29;
            }
            if (iVar29 < 0x300001) {
              iVar29 = (uVar50 & 0xff00) - (uVar19 & 0xff00);
              if (iVar29 < 0) {
                iVar29 = -iVar29;
              }
              if (0x700 < iVar29) goto LAB_0005e38c;
              iVar29 = (uVar50 & 0xff) - (uVar19 & 0xff);
              if (iVar29 < 0) {
                iVar29 = -iVar29;
              }
              uVar19 = (uint)(6 < iVar29) << 1;
            }
            else {
LAB_0005e38c:
              uVar19 = 2;
            }
            uVar14 = uVar14 | uVar19;
          }
          if (uVar35 != uVar18) {
            uVar19 = *(uint *)(iVar51 + (uVar35 & 0xffffff) * 4);
            iVar29 = (uVar50 & 0xff0000) - (uVar19 & 0xff0000);
            if (iVar29 < 0) {
              iVar29 = -iVar29;
            }
            if (iVar29 < 0x300001) {
              iVar29 = (uVar50 & 0xff00) - (uVar19 & 0xff00);
              if (iVar29 < 0) {
                iVar29 = -iVar29;
              }
              if (0x700 < iVar29) goto LAB_0005e392;
              iVar29 = (uVar50 & 0xff) - (uVar19 & 0xff);
              if (iVar29 < 0) {
                iVar29 = -iVar29;
              }
              uVar19 = (uint)(6 < iVar29) << 2;
            }
            else {
LAB_0005e392:
              uVar19 = 4;
            }
            uVar14 = uVar14 | uVar19;
          }
          if (uVar17 != uVar18) {
            uVar19 = *(uint *)(iVar51 + (uVar17 & 0xffffff) * 4);
            iVar29 = (uVar50 & 0xff0000) - (uVar19 & 0xff0000);
            if (iVar29 < 0) {
              iVar29 = -iVar29;
            }
            if (iVar29 < 0x300001) {
              iVar29 = (uVar50 & 0xff00) - (uVar19 & 0xff00);
              if (iVar29 < 0) {
                iVar29 = -iVar29;
              }
              if (0x700 < iVar29) goto LAB_0005e398;
              iVar29 = (uVar50 & 0xff) - (uVar19 & 0xff);
              if (iVar29 < 0) {
                iVar29 = -iVar29;
              }
              uVar19 = (uint)(6 < iVar29) << 3;
            }
            else {
LAB_0005e398:
              uVar19 = 8;
            }
            uVar14 = uVar14 | uVar19;
          }
          if (uVar33 != uVar18) {
            uVar19 = *(uint *)(iVar51 + (uVar33 & 0xffffff) * 4);
            iVar29 = (uVar50 & 0xff0000) - (uVar19 & 0xff0000);
            if (iVar29 < 0) {
              iVar29 = -iVar29;
            }
            if (iVar29 < 0x300001) {
              iVar29 = (uVar50 & 0xff00) - (uVar19 & 0xff00);
              if (iVar29 < 0) {
                iVar29 = -iVar29;
              }
              if (0x700 < iVar29) goto LAB_0005e39e;
              iVar29 = (uVar50 & 0xff) - (uVar19 & 0xff);
              if (iVar29 < 0) {
                iVar29 = -iVar29;
              }
              uVar19 = (uint)(6 < iVar29) << 4;
            }
            else {
LAB_0005e39e:
              uVar19 = 0x10;
            }
            uVar14 = uVar14 | uVar19;
          }
          if (uVar18 != uVar52) {
            uVar19 = *(uint *)(iVar51 + (uVar52 & 0xffffff) * 4);
            iVar29 = (uVar50 & 0xff0000) - (uVar19 & 0xff0000);
            if (iVar29 < 0) {
              iVar29 = -iVar29;
            }
            if (iVar29 < 0x300001) {
              iVar29 = (uVar50 & 0xff00) - (uVar19 & 0xff00);
              if (iVar29 < 0) {
                iVar29 = -iVar29;
              }
              if (0x700 < iVar29) goto LAB_0005e3a4;
              iVar29 = (uVar50 & 0xff) - (uVar19 & 0xff);
              if (iVar29 < 0) {
                iVar29 = -iVar29;
              }
              uVar19 = (uint)(6 < iVar29) << 5;
            }
            else {
LAB_0005e3a4:
              uVar19 = 0x20;
            }
            uVar14 = uVar14 | uVar19;
          }
          if (uVar18 != uVar36) {
            uVar19 = *(uint *)(iVar51 + (uVar36 & 0xffffff) * 4);
            iVar29 = (uVar50 & 0xff0000) - (uVar19 & 0xff0000);
            if (iVar29 < 0) {
              iVar29 = -iVar29;
            }
            if (iVar29 < 0x300001) {
              iVar29 = (uVar50 & 0xff00) - (uVar19 & 0xff00);
              if (iVar29 < 0) {
                iVar29 = -iVar29;
              }
              if (0x700 < iVar29) goto LAB_0005e3aa;
              iVar29 = (uVar50 & 0xff) - (uVar19 & 0xff);
              if (iVar29 < 0) {
                iVar29 = -iVar29;
              }
              uVar19 = (uint)(6 < iVar29) << 6;
            }
            else {
LAB_0005e3aa:
              uVar19 = 0x40;
            }
            uVar14 = uVar14 | uVar19;
          }
          uVar19 = uVar14;
          if (uVar18 != uVar26) {
            uVar19 = *(uint *)(iVar51 + (uVar26 & 0xffffff) * 4);
            iVar29 = (uVar50 & 0xff0000) - (uVar19 & 0xff0000);
            if (iVar29 < 0) {
              iVar29 = -iVar29;
            }
            if (iVar29 < 0x300001) {
              iVar29 = (uVar50 & 0xff00) - (uVar19 & 0xff00);
              if (iVar29 < 0) {
                iVar29 = -iVar29;
              }
              if (0x700 < iVar29) goto LAB_0005e386;
              iVar29 = (uVar50 & 0xff) - (uVar19 & 0xff);
              if (iVar29 < 0) {
                iVar29 = -iVar29;
              }
              uVar50 = (uint)(6 < iVar29) << 7;
            }
            else {
LAB_0005e386:
              uVar50 = 0x80;
            }
            uVar19 = uVar14 | uVar50;
          }
          uVar28 = uVar19 & 0xbf;
          uVar41 = (uVar19 & 7) >> 2;
          uVar27 = uVar19 & 0xdb;
          uVar47 = (uVar19 & 0x3f) >> 5;
          uVar50 = (int)uVar19 >> 7;
          if ((uVar28 == 0x37) || (uVar27 == 0x13)) {
            uVar54 = *(uint *)(iVar51 + (uVar13 & 0xffffff) * 4);
            uVar57 = *(uint *)(iVar51 + (uVar33 & 0xffffff) * 4);
            iVar29 = (uVar54 & 0xff0000) - (uVar57 & 0xff0000);
            if (iVar29 < 0) {
              iVar29 = -iVar29;
            }
            if (iVar29 < 0x300001) {
              iVar29 = (uVar54 & 0xff00) - (uVar57 & 0xff00);
              if (iVar29 < 0) {
                iVar29 = -iVar29;
              }
              if (iVar29 < 0x701) {
                uVar57 = (uVar54 & 0xff) - (uVar57 & 0xff);
                uVar54 = (int)uVar57 >> 0x1f;
                bVar5 = 6 < (int)((uVar57 ^ uVar54) - uVar54);
                goto LAB_0005c88a;
              }
            }
            bVar5 = true;
          }
          else {
            bVar5 = false;
          }
LAB_0005c88a:
          if ((uVar27 == 0x49) || ((uVar19 & 0xef) == 0x6d)) {
            uVar54 = *(uint *)(iVar51 + (uVar36 & 0xffffff) * 4);
            uVar57 = *(uint *)(iVar51 + (uVar17 & 0xffffff) * 4);
            iVar29 = (uVar54 & 0xff0000) - (uVar57 & 0xff0000);
            if (iVar29 < 0) {
              iVar29 = -iVar29;
            }
            if (iVar29 < 0x300001) {
              iVar29 = (uVar54 & 0xff00) - (uVar57 & 0xff00);
              if (iVar29 < 0) {
                iVar29 = -iVar29;
              }
              if (iVar29 < 0x701) {
                iVar29 = (uVar54 & 0xff) - (uVar57 & 0xff);
                if (iVar29 < 0) {
                  iVar29 = -iVar29;
                }
                bVar4 = 6 < iVar29;
                goto LAB_0005c89e;
              }
            }
            bVar4 = true;
          }
          else {
            bVar4 = false;
          }
LAB_0005c89e:
          if (((((((uVar19 & 0x6f) == 0x2a) || (uVar28 == 0x3a || (uVar19 & 0x5b) == 10)) ||
                ((uVar19 & 0xdf) == 0x5a)) ||
               (((uVar19 & 0x9f) == 0x8a || ((uVar19 & 0xcf) == 0x8a)))) ||
              ((uVar19 & 0xef) == 0x4e || (uVar19 & 0x3f) == 0xe)) ||
             ((((uVar19 & 0xfb) == 0x5a || (uVar14 == 0x5a || (uVar19 & 0xbb) == 0x8a)) ||
              (((uVar19 & 0xaf) == 0x8a || ((uVar19 & 0xeb) == 0x8a)))))) {
            uVar57 = *(uint *)(iVar51 + (uVar13 & 0xffffff) * 4);
            uVar54 = *(uint *)(iVar51 + (uVar17 & 0xffffff) * 4);
            iVar29 = (uVar54 & 0xff0000) - (uVar57 & 0xff0000);
            if (iVar29 < 0) {
              iVar29 = -iVar29;
            }
            if (iVar29 < 0x300001) {
              iVar29 = (uVar54 & 0xff00) - (uVar57 & 0xff00);
              if (iVar29 < 0) {
                iVar29 = -iVar29;
              }
              if (iVar29 < 0x701) {
                iVar29 = (uVar54 & 0xff) - (uVar57 & 0xff);
                if (iVar29 < 0) {
                  iVar29 = -iVar29;
                }
                local_9c = (uint)(6 < iVar29);
                goto LAB_0005c914;
              }
            }
            local_9c = 1;
          }
          else {
            local_9c = 0;
          }
LAB_0005c914:
          uVar54 = local_9c;
          if (uVar27 != 0x49) {
            uVar54 = (uVar19 & 0xef) - 0x6d;
          }
          bVar1 = uVar27 == 0x49;
          if ((((uVar19 & 0x1b) == 3) || ((uVar19 & 0x4f) == 0x43)) || ((uVar19 & 0x8b) == 0x83)) {
            bVar8 = true;
          }
          else {
            bVar8 = (uVar19 & 0x6b) == 0x43;
          }
          if (((uVar19 & 0x4b) == 9) || ((uVar19 & 0x8b) == 0x89 || (uVar19 & 0x1f) == 0x19)) {
            bVar6 = true;
          }
          else {
            bVar6 = (uVar19 & 0x3b) == 0x19;
          }
          uVar57 = uVar19 & 0xb;
          if ((((uVar57 == 8) || ((uVar19 & 0xf9) == 0x68)) ||
              (((uVar19 & 0xf3) == 0x62 ||
               ((((uVar19 & 0x6d) == 0x6c || ((uVar19 & 0x67) == 0x66)) || ((uVar19 & 0x3d) == 0x3c)
                ))))) ||
             (((uVar19 & 0xf9) == 0xf8 || (uVar19 & 0x37) == 0x36 ||
              ((uVar19 & 0xdd) == 0xdc || (uVar19 & 0xf3) == 0xf2)))) {
            bVar7 = true;
          }
          else {
            bVar7 = uVar57 == 2 ||
                    ((uVar19 & 0xd7) == 0x16 || ((uVar19 & 0xd7) == 0xd6 || (uVar19 & 0xdd) == 0x1c)
                    );
          }
          if ((((uVar19 & 0xf) == 0xb) || ((uVar19 & 0x2b) == 0xb)) ||
             ((uVar19 & 0xfe) == 0x4a || (uVar19 & 0xfe) == 0x1a)) {
            uVar38 = *(uint *)(iVar51 + (uVar13 & 0xffffff) * 4);
            uVar43 = *(uint *)(iVar51 + (uVar17 & 0xffffff) * 4);
            uVar42 = (uVar43 & 0xff0000) - (uVar38 & 0xff0000);
            if ((int)uVar42 < 0) {
              uVar42 = -uVar42;
            }
            if ((int)uVar42 < 0x300001) {
              uVar42 = (uVar43 & 0xff00) - (uVar38 & 0xff00);
              if ((int)uVar42 < 0) {
                uVar42 = -uVar42;
              }
              if ((int)uVar42 < 0x701) {
                iVar29 = (uVar43 & 0xff) - (uVar38 & 0xff);
                if (iVar29 < 0) {
                  iVar29 = -iVar29;
                }
                bVar3 = 6 < iVar29;
                goto LAB_0005ca50;
              }
            }
            bVar3 = true;
          }
          else {
            uVar42 = 0;
            bVar3 = false;
          }
LAB_0005ca50:
          uVar38 = uVar19 & 0x7e;
          uVar43 = uVar19 & 0x2f;
          if (uVar38 != 0x2a) {
            uVar42 = uVar19 & 0xef;
          }
          uVar53 = uVar19 & 10;
          bVar2 = uVar38 == 0x2a || uVar42 == 0xab;
          iVar29 = uVar28 - 0x8f;
          uVar42 = (uint)(LZCOUNT(iVar29) | LZCOUNT(uVar38 - 0xe)) >> 5;
          if (((((uVar19 & 0x4f) == 0x4b) || (uVar43 == 0xb || (uVar19 & 0x9f) == 0x1b)) ||
              ((uVar19 & 0xbe) == 10)) ||
             ((uVar38 == 10 || (uVar19 & 0xee) == 10 || ((uVar19 & 0xeb) == 0x4b)))) {
            bVar9 = true;
          }
          else {
            bVar9 = (uVar19 & 0x3b) == 0x1b;
          }
          if (bVar5) {
            uVar55 = uVar18 >> 8 & 0xff00ff;
            uVar27 = uVar18 & 0xff00ff;
            uVar28 = uVar17 >> 8 & 0xff00ff;
            local_8c = uVar55 * 7;
            iVar16 = uVar27 * 7;
            puVar10[1] = (uVar17 & 0xff00ff) + iVar16 >> 3 & 0xff00ff |
                         (uVar28 + local_8c) * 0x20 & 0xff00ff00;
            *puVar10 = (uVar28 * 3 + uVar55 * 5) * 0x20 & 0xff00ff00 |
                       uVar27 * 5 + (uVar17 & 0xff00ff) * 3 >> 3 & 0xff00ff;
            if (bVar4) {
              uVar55 = uVar13 >> 8 & 0xff00ff;
              goto LAB_0005cb3e;
            }
            if (!bVar3) {
              if (local_9c == 0) {
                if (uVar43 == 0x2f) goto LAB_0005ecc4;
                if (uVar53 == 0) goto LAB_0005f9e4;
LAB_00060c0c:
                if (uVar57 == 2) {
                  uVar28 = ((uVar34 >> 8 & 0xff00ff) +
                           (uVar18 >> 8 & 0xff00ff) * 5 + (uVar17 >> 7 & 0x1fe01fe)) * 0x20;
                  uVar27 = (uVar18 & 0xff00ff) * 5 + (uVar17 & 0xff00ff) * 2 + (uVar34 & 0xff00ff)
                           >> 3;
LAB_0006141e:
                  *local_ec = uVar28 & 0xff00ff00 | uVar27 & 0xff00ff;
                }
                else {
LAB_00060c14:
                  if (uVar57 != 3) goto LAB_000613ee;
                  uVar27 = (uVar17 & 0xff00ff) * 3 + (uVar18 & 0xff00ff) * 5;
                  iVar16 = (uVar18 >> 8 & 0xff00ff) * 5 + (uVar17 >> 8 & 0xff00ff) * 3;
LAB_00060c4c:
                  *local_ec = uVar27 >> 3 & 0xff00ff | iVar16 * 0x20 & 0xff00ff00U;
                }
              }
              else {
                uVar27 = (uVar55 * 3 + (uVar34 >> 8 & 0xff00ff)) * 0x40 & 0xff00ff00 |
                         uVar27 * 3 + (uVar34 & 0xff00ff) >> 2 & 0xff00ff;
LAB_0005ede6:
                *local_ec = uVar27;
              }
              goto LAB_0005cb5a;
            }
LAB_0005ecc4:
            *local_ec = uVar18;
          }
          else {
            if (!bVar4) {
              if ((uVar57 == 0xb) || ((uVar19 & 0xfe) == 0x4a || (uVar19 & 0xfe) == 0x1a)) {
                uVar44 = *(uint *)(iVar51 + (uVar17 & 0xffffff) * 4);
                uVar55 = *(uint *)(iVar51 + (uVar13 & 0xffffff) * 4);
                iVar16 = (uVar44 & 0xff0000) - (uVar55 & 0xff0000);
                if (iVar16 < 0) {
                  iVar16 = -iVar16;
                }
                if (iVar16 < 0x300001) {
                  iVar16 = (uVar44 & 0xff00) - (uVar55 & 0xff00);
                  if (iVar16 < 0) {
                    iVar16 = -iVar16;
                  }
                  if (iVar16 < 0x701) {
                    iVar16 = (uVar44 & 0xff) - (uVar55 & 0xff);
                    if (iVar16 < 0) {
                      iVar16 = -iVar16;
                    }
                    if (iVar16 < 7) goto LAB_0005ec6c;
                  }
                }
                *puVar10 = uVar18;
                if (!bVar3) goto LAB_0005f392;
              }
              else {
LAB_0005ec6c:
                if (local_9c != 0) {
                  *puVar10 = ((uVar18 >> 8 & 0xff00ff) * 5 + (uVar34 >> 8 & 0xff00ff) * 3) * 0x20 &
                             0xff00ff00 |
                             (uVar34 & 0xff00ff) * 3 + (uVar18 & 0xff00ff) * 5 >> 3 & 0xff00ff;
                  if (bVar3) goto LAB_0005ecbe;
LAB_0005f3ac:
                  local_e4 = uVar18 >> 8;
                  uVar27 = (uVar34 & 0xff00ff) + (uVar18 & 0xff00ff) * 3 >> 2 & 0xff00ff |
                           ((uVar34 >> 8 & 0xff00ff) + (local_e4 & 0xff00ff) * 3) * 0x40 &
                           0xff00ff00;
                  puVar10[1] = uVar27;
                  if (!bVar4) goto LAB_0005ede6;
                  local_8c = (local_e4 & 0xff00ff) * 7;
                  iVar16 = (uVar18 & 0xff00ff) * 7;
                  uVar55 = uVar13 >> 8 & 0xff00ff;
                  goto LAB_0005cb3e;
                }
                if (bVar1 || uVar54 == 0) {
                  *puVar10 = ((uVar18 >> 8 & 0xff00ff) * 3 + (uVar17 >> 8 & 0xff00ff)) * 0x40 &
                             0xff00ff00 |
                             (uVar18 & 0xff00ff) * 3 + (uVar17 & 0xff00ff) >> 2 & 0xff00ff;
                }
                else if (uVar27 != 0x13 && uVar28 != 0x37) {
                  if (bVar8) {
                    uVar44 = uVar17;
LAB_00061816:
                    uVar55 = ((uVar18 >> 8 & 0xff00ff) * 5 + (uVar44 >> 8 & 0xff00ff) * 3) * 0x20;
                    uVar44 = (uVar44 & 0xff00ff) * 3 + (uVar18 & 0xff00ff) * 5 >> 3;
                  }
                  else {
                    if (bVar6) {
                      *puVar10 = (uVar13 & 0xff00ff) * 3 + (uVar18 & 0xff00ff) * 5 >> 3 & 0xff00ff |
                                 ((uVar18 >> 8 & 0xff00ff) * 5 + (uVar13 >> 8 & 0xff00ff) * 3) *
                                 0x20 & 0xff00ff00;
                      goto LAB_00060554;
                    }
                    if (((((uVar19 & 0xf) == 0xb) || ((uVar19 & 0x5e) == 10)) ||
                        ((uVar19 & 0x2b) == 0xb)) ||
                       ((((uVar19 & 0xbe) == 10 || ((uVar19 & 0x7a) == 10)) ||
                        ((uVar19 & 0xee) == 10)))) {
                      uVar55 = ((uVar13 >> 8 & 0xff00ff) + (uVar17 >> 8 & 0xff00ff)) * 0x80;
                      uVar44 = (uVar17 & 0xff00ff) + (uVar13 & 0xff00ff) >> 1;
                    }
                    else {
                      if (bVar7) {
                        uVar44 = uVar34;
                        goto LAB_00061816;
                      }
                      uVar55 = ((uVar17 >> 8 & 0xff00ff) +
                               (uVar13 >> 8 & 0xff00ff) + (uVar18 >> 7 & 0x1fe01fe)) * 0x40;
                      uVar44 = (uVar17 & 0xff00ff) + (uVar13 & 0xff00ff) + (uVar18 & 0xff00ff) * 2
                               >> 2;
                    }
                  }
                  *puVar10 = uVar44 & 0xff00ff | uVar55 & 0xff00ff00;
                }
                else {
                  *puVar10 = (uVar18 & 0xff00ff) * 3 + (uVar13 & 0xff00ff) >> 2 & 0xff00ff |
                             ((uVar18 >> 8 & 0xff00ff) * 3 + (uVar13 >> 8 & 0xff00ff)) * 0x40 &
                             0xff00ff00;
                }
LAB_00060554:
                if ((!bVar3) && (uVar43 != 0x2f)) {
LAB_0005f982:
                  if (uVar53 == 0) {
                    puVar10[1] = ((uVar17 >> 8 & 0xff00ff) +
                                 (uVar18 >> 8 & 0xff00ff) * 5 + (uVar13 >> 8 & 0xff00ff) * 2) * 0x20
                                 & 0xff00ff00 |
                                 (uVar18 & 0xff00ff) * 5 + (uVar13 & 0xff00ff) * 2 +
                                 (uVar17 & 0xff00ff) >> 3 & 0xff00ff;
                    if (!bVar4) {
LAB_0005f9e4:
                      local_84 = uVar17 >> 8;
                      local_e4 = uVar18 >> 8;
                      *local_ec = (uVar18 & 0xff00ff) * 5 + (uVar13 & 0xff00ff) +
                                  (uVar17 & 0xff00ff) * 2 >> 3 & 0xff00ff |
                                  ((local_e4 & 0xff00ff) * 5 + (uVar13 >> 8 & 0xff00ff) +
                                  (local_84 & 0xff00ff) * 2) * 0x20 & 0xff00ff00;
                      goto LAB_0005cb5a;
                    }
                    goto LAB_0006021a;
                  }
                  if (uVar57 == 8) {
                    iVar16 = (uVar18 >> 8 & 0xff00ff) * 5 + (uVar13 >> 8 & 0xff00ff) * 2;
                    uVar28 = uVar34 >> 8 & 0xff00ff;
                    iVar56 = (uVar18 & 0xff00ff) * 5 + (uVar13 & 0xff00ff) * 2;
                    uVar27 = uVar34 & 0xff00ff;
                  }
                  else {
                    if (uVar57 != 9) {
                      if (uVar27 != 0x13 && uVar28 != 0x37) {
                        if (bVar2) {
                          puVar10[1] = ((uVar17 >> 8 & 0xff00ff) +
                                       (uVar18 >> 8 & 0xff00ff) + (uVar13 >> 7 & 0x1fe01fe)) * 0x40
                                       & 0xff00ff00 |
                                       (uVar17 & 0xff00ff) +
                                       (uVar18 & 0xff00ff) + (uVar13 & 0xff00ff) * 2 >> 2 & 0xff00ff
                          ;
                          goto LAB_00060200;
                        }
                        if (uVar42 != 0) {
                          uVar28 = (uVar17 & 0xff00ff) * 3 + (uVar13 & 0xff00ff) * 5 >> 3;
                          uVar27 = ((uVar13 >> 8 & 0xff00ff) * 5 + (uVar17 >> 8 & 0xff00ff) * 3) *
                                   0x20;
LAB_00062468:
                          puVar10[1] = uVar28 & 0xff00ff | uVar27 & 0xff00ff00;
                          goto LAB_00060200;
                        }
                        if (bVar8) {
                          uVar27 = ((uVar18 >> 8 & 0xff00ff) * 7 + (uVar17 >> 8 & 0xff00ff)) * 0x20;
                          uVar28 = (uVar17 & 0xff00ff) + (uVar18 & 0xff00ff) * 7 >> 3;
                          goto LAB_00062468;
                        }
                        if (((((uVar19 & 0xf3) == 0x62) || ((uVar19 & 0x67) == 0x66)) ||
                            ((uVar19 & 0xf3) == 0xf2 || (uVar19 & 0x37) == 0x36)) ||
                           (uVar57 == 2 || ((uVar19 & 0xd7) == 0xd6 || (uVar19 & 0xd7) == 0x16))) {
                          uVar27 = ((uVar18 >> 8 & 0xff00ff) * 3 + (uVar34 >> 8 & 0xff00ff)) * 0x40;
                          uVar28 = (uVar34 & 0xff00ff) + (uVar18 & 0xff00ff) * 3 >> 2;
                          goto LAB_00062468;
                        }
                        if (bVar9) {
                          uVar27 = ((uVar13 >> 8 & 0xff00ff) + (uVar18 >> 8 & 0xff00ff)) * 0x80;
                          uVar28 = (uVar13 & 0xff00ff) + (uVar18 & 0xff00ff) >> 1;
                        }
                        else {
                          uVar27 = ((uVar18 >> 8 & 0xff00ff) * 3 + (uVar13 >> 8 & 0xff00ff)) * 0x40;
                          uVar28 = (uVar18 & 0xff00ff) * 3 + (uVar13 & 0xff00ff) >> 2;
                        }
                        puVar10[1] = uVar28 & 0xff00ff | uVar27 & 0xff00ff00;
                        if (bVar4) goto LAB_0006021a;
                        goto LAB_00060c14;
                      }
                      puVar10[1] = ((uVar18 >> 8 & 0xff00ff) + (uVar13 >> 8 & 0xff00ff) * 3) * 0x40
                                   & 0xff00ff00 |
                                   (uVar13 & 0xff00ff) * 3 + (uVar18 & 0xff00ff) >> 2 & 0xff00ff;
LAB_00060200:
                      if (!bVar4) goto LAB_00060c0c;
                      goto LAB_0006021a;
                    }
                    iVar16 = (uVar13 >> 8 & 0xff00ff) * 3;
                    iVar56 = (uVar18 & 0xff00ff) * 5;
                    uVar27 = (uVar13 & 0xff00ff) * 3;
                    uVar28 = (uVar18 >> 8 & 0xff00ff) * 5;
                  }
                  puVar10[1] = (uVar28 + iVar16) * 0x20 & 0xff00ff00 |
                               uVar27 + iVar56 >> 3 & 0xff00ff;
                  if (bVar4) goto LAB_0006021a;
LAB_000613ee:
                  if (bVar1 || uVar54 == 0) {
                    uVar27 = (uVar18 & 0xff00ff) + (uVar17 & 0xff00ff) * 3 >> 2;
                    uVar28 = ((uVar17 >> 8 & 0xff00ff) * 3 + (uVar18 >> 8 & 0xff00ff)) * 0x40;
                    goto LAB_0006141e;
                  }
                  if (uVar42 == 0) {
                    if (bVar2) {
                      *local_ec = ((uVar17 >> 8 & 0xff00ff) * 5 + (uVar13 >> 8 & 0xff00ff) * 3) *
                                  0x20 & 0xff00ff00 |
                                  (uVar13 & 0xff00ff) * 3 + (uVar17 & 0xff00ff) * 5 >> 3 & 0xff00ff;
                      goto LAB_0005cb5a;
                    }
                    if (bVar6) {
                      iVar16 = (uVar18 >> 8 & 0xff00ff) * 7 + (uVar13 >> 8 & 0xff00ff);
                      uVar27 = (uVar13 & 0xff00ff) + (uVar18 & 0xff00ff) * 7;
                      goto LAB_00060c4c;
                    }
                    if (((uVar57 == 8) || ((uVar19 & 0xf9) == 0x68)) ||
                       (((uVar19 & 0x6d) == 0x6c ||
                        (((uVar19 & 0xf9) == 0xf8 || (uVar19 & 0x3d) == 0x3c ||
                         ((uVar19 & 0xdd) == 0xdc || (uVar19 & 0xdd) == 0x1c)))))) {
                      uVar27 = uVar34;
LAB_00062fe8:
                      iVar16 = (uVar18 >> 8 & 0xff00ff) * 3 + (uVar27 >> 8 & 0xff00ff);
                      uVar27 = (uVar27 & 0xff00ff) + (uVar18 & 0xff00ff) * 3;
                      goto LAB_00061afc;
                    }
                    if (!bVar9) {
                      uVar27 = uVar17;
                      goto LAB_00062fe8;
                    }
                    uVar28 = ((uVar18 >> 8 & 0xff00ff) + (uVar17 >> 8 & 0xff00ff)) * 0x80;
                    uVar27 = (uVar17 & 0xff00ff) + (uVar18 & 0xff00ff) >> 1;
                  }
                  else {
                    uVar27 = (uVar13 & 0xff00ff) + (uVar18 & 0xff00ff) + (uVar17 & 0xff00ff) * 2;
                    iVar16 = (uVar13 >> 8 & 0xff00ff) + (uVar18 >> 8 & 0xff00ff) +
                             (uVar17 >> 7 & 0x1fe01fe);
LAB_00061afc:
                    uVar28 = iVar16 << 6;
                    uVar27 = uVar27 >> 2;
                  }
                  *local_ec = uVar27 & 0xff00ff | uVar28 & 0xff00ff00;
                  goto LAB_0005cb5a;
                }
              }
LAB_0005ecbe:
              puVar10[1] = uVar18;
              goto LAB_0005ecc4;
            }
            local_8c = uVar18 >> 8 & 0xff00ff;
            uVar55 = uVar13 >> 8 & 0xff00ff;
            *puVar10 = (local_8c * 5 + uVar55 * 3) * 0x20 & 0xff00ff00 |
                       (uVar13 & 0xff00ff) * 3 + (uVar18 & 0xff00ff) * 5 >> 3 & 0xff00ff;
            if (bVar3) {
              local_8c = local_8c * 7;
              iVar16 = (uVar18 & 0xff00ff) * 7;
              puVar10[1] = uVar18;
              goto LAB_0005cb3e;
            }
LAB_0005f392:
            if (local_9c != 0) goto LAB_0005f3ac;
            if (uVar43 != 0x2f) goto LAB_0005f982;
            puVar10[1] = uVar18;
            if (!bVar4) goto LAB_0005ecc4;
LAB_0006021a:
            local_e4 = uVar18 >> 8;
            uVar55 = uVar13 >> 8 & 0xff00ff;
            iVar16 = (uVar18 & 0xff00ff) * 7;
            local_8c = (local_e4 & 0xff00ff) * 7;
LAB_0005cb3e:
            *local_ec = (uVar55 + local_8c) * 0x20 & 0xff00ff00 |
                        (uVar13 & 0xff00ff) + iVar16 >> 3 & 0xff00ff;
          }
LAB_0005cb5a:
          if ((uVar14 == 0x2b) || (uVar14 == 0xf || ((uVar19 & 0xef) == 0xab || iVar29 == 0))) {
            uVar27 = *(uint *)(iVar51 + (uVar17 & 0xffffff) * 4);
            uVar14 = *(uint *)(iVar51 + (uVar13 & 0xffffff) * 4);
            iVar16 = (uVar27 & 0xff0000) - (uVar14 & 0xff0000);
            if (iVar16 < 0) {
              iVar16 = -iVar16;
            }
            if (iVar16 < 0x300001) {
              iVar16 = (uVar27 & 0xff00) - (uVar14 & 0xff00);
              if (iVar16 < 0) {
                iVar16 = -iVar16;
              }
              if (iVar16 < 0x701) {
                iVar16 = (uVar27 & 0xff) - (uVar14 & 0xff);
                if (iVar16 < 0) {
                  iVar16 = -iVar16;
                }
                if (iVar16 < 7) goto LAB_0005cbce;
              }
            }
LAB_0005d900:
            *local_e8 = uVar18;
          }
          else {
LAB_0005cbce:
            if (local_9c == 0) {
              if (uVar57 == 3) {
                uVar14 = (uVar18 >> 8 & 0xff00ff) * 7 + (uVar17 >> 8 & 0xff00ff);
                uVar34 = (uVar18 & 0xff00ff) * 7 + (uVar17 & 0xff00ff);
              }
              else {
                if (uVar57 != 9) {
                  if ((uVar38 == 0x2a || uVar53 == 0) ||
                     (((uVar19 & 0xef) == 0xab || iVar29 == 0) || uVar38 - 0xe == 0)) {
                    *local_e8 = ((uVar18 >> 8 & 0xff00ff) * 6 + (uVar13 >> 8 & 0xff00ff) +
                                (uVar17 >> 8 & 0xff00ff)) * 0x20 & 0xff00ff00 |
                                (uVar17 & 0xff00ff) + (uVar18 & 0xff00ff) * 6 + (uVar13 & 0xff00ff)
                                >> 3 & 0xff00ff;
                  }
                  else {
                    if (!bVar7) goto LAB_0005d900;
                    *local_e8 = (uVar18 & 0xff00ff) * 7 + (uVar34 & 0xff00ff) >> 3 & 0xff00ff |
                                ((uVar18 >> 8 & 0xff00ff) * 7 + (uVar34 >> 8 & 0xff00ff)) * 0x20 &
                                0xff00ff00;
                  }
                  goto LAB_0005cc0c;
                }
                uVar14 = (uVar18 >> 8 & 0xff00ff) * 7 + (uVar13 >> 8 & 0xff00ff);
                uVar34 = (uVar18 & 0xff00ff) * 7 + (uVar13 & 0xff00ff);
              }
            }
            else {
              uVar14 = (uVar18 >> 8 & 0xff00ff) * 7 + (uVar34 >> 8 & 0xff00ff);
              uVar34 = (uVar18 & 0xff00ff) * 7 + (uVar34 & 0xff00ff);
            }
            *local_e8 = (uVar14 & 0x7f807f8) << 5 | uVar34 >> 3 & 0xff00ff;
          }
LAB_0005cc0c:
          uVar27 = (uVar19 & 1) << 2;
          uVar28 = uVar27 | uVar41;
          uVar42 = uVar19 & 0x42;
          uVar54 = uVar28 | uVar42;
          uVar55 = ((int)uVar19 >> 3 & 1U) << 4;
          uVar34 = uVar50 << 5;
          uVar57 = uVar54 | uVar34;
          uVar14 = (int)uVar19 >> 4 & 1;
          uVar43 = uVar14 << 3;
          uVar38 = ((int)uVar19 >> 5 & 1U) << 7;
          uVar53 = uVar38 | uVar28 | uVar19 & 2 | uVar34 | uVar55 | uVar43;
          uVar44 = uVar38 | uVar41 | uVar42 | uVar55 | uVar43;
          if ((uVar53 == 0x37) || (uVar44 == 0x13)) {
            uVar48 = *(uint *)(iVar51 + (uVar13 & 0xffffff) * 4);
            uVar58 = *(uint *)(iVar51 + (uVar17 & 0xffffff) * 4);
            iVar29 = (uVar48 & 0xff0000) - (uVar58 & 0xff0000);
            if (iVar29 < 0) {
              iVar29 = -iVar29;
            }
            if (iVar29 < 0x300001) {
              iVar29 = (uVar48 & 0xff00) - (uVar58 & 0xff00);
              if (iVar29 < 0) {
                iVar29 = -iVar29;
              }
              if (iVar29 < 0x701) {
                iVar29 = (uVar48 & 0xff) - (uVar58 & 0xff);
                if (iVar29 < 0) {
                  iVar29 = -iVar29;
                }
                bVar5 = 6 < iVar29;
                goto LAB_0005cc5c;
              }
            }
            bVar5 = true;
          }
          else {
            bVar5 = false;
          }
LAB_0005cc5c:
          if ((uVar44 == 0x49) || ((uVar38 | uVar57 | uVar43) == 0x6d)) {
            uVar48 = *(uint *)(iVar51 + (uVar36 & 0xffffff) * 4);
            uVar58 = *(uint *)(iVar51 + (uVar33 & 0xffffff) * 4);
            iVar29 = (uVar48 & 0xff0000) - (uVar58 & 0xff0000);
            if (iVar29 < 0) {
              iVar29 = -iVar29;
            }
            if (iVar29 < 0x300001) {
              iVar29 = (uVar48 & 0xff00) - (uVar58 & 0xff00);
              if (iVar29 < 0) {
                iVar29 = -iVar29;
              }
              if (iVar29 < 0x701) {
                iVar29 = (uVar48 & 0xff) - (uVar58 & 0xff);
                if (iVar29 < 0) {
                  iVar29 = -iVar29;
                }
                bVar4 = 6 < iVar29;
                goto LAB_0005cc70;
              }
            }
            bVar4 = true;
          }
          else {
            bVar4 = false;
          }
LAB_0005cc70:
          if ((((((uVar57 | uVar43) == 0x2a) ||
                (uVar53 == 0x3a || (uVar41 | uVar42 | uVar55 | uVar43) == 10)) ||
               ((uVar38 | uVar54 | uVar55 | uVar43) == 0x5a)) ||
              (((uVar38 | uVar28 | uVar19 & 2 | uVar55 | uVar43) == 0x8a ||
               ((uVar38 | uVar54 | uVar43) == 0x8a)))) ||
             (((uVar38 | uVar57 | uVar43) == 0x4e ||
              (((uVar28 | uVar19 & 2 | uVar34 | uVar55 | uVar43) == 0xe ||
               ((uVar38 | uVar41 | uVar42 | uVar34 | uVar55 | uVar43) == 0x5a)))))) {
            local_a0 = uVar57 | uVar55 | uVar43;
LAB_0005cc8c:
            uVar48 = *(uint *)(iVar51 + (uVar33 & 0xffffff) * 4);
            uVar58 = *(uint *)(iVar51 + (uVar13 & 0xffffff) * 4);
            iVar29 = (uVar48 & 0xff0000) - (uVar58 & 0xff0000);
            if (iVar29 < 0) {
              iVar29 = -iVar29;
            }
            if (iVar29 < 0x300001) {
              iVar29 = (uVar48 & 0xff00) - (uVar58 & 0xff00);
              if (iVar29 < 0) {
                iVar29 = -iVar29;
              }
              if (iVar29 < 0x701) {
                iVar29 = (uVar48 & 0xff) - (uVar58 & 0xff);
                if (iVar29 < 0) {
                  iVar29 = -iVar29;
                }
                bVar1 = 6 < iVar29;
                goto LAB_0005ccec;
              }
            }
            bVar1 = true;
          }
          else {
            local_a0 = uVar57 | uVar55 | uVar43;
            if (((((uVar38 | uVar54 & 0xbb | uVar34 | uVar55 | uVar43) == 0x8a) ||
                 (local_a0 == 0x5a)) || ((uVar38 | uVar28 | uVar19 & 2 | uVar34 | uVar43) == 0x8a))
               || ((uVar38 | uVar41 | uVar42 | uVar34 | uVar43) == 0x8a)) goto LAB_0005cc8c;
            bVar1 = false;
          }
LAB_0005ccec:
          bVar8 = (uVar38 | uVar57 | uVar43) != 0x6d;
          if (((uVar54 & 0x1b | uVar55 | uVar43) == 3) || ((uVar54 | uVar43) == 0x43)) {
            bVar6 = true;
LAB_0005cd30:
            if (((uVar41 | uVar42 | uVar43) == 9) || ((uVar38 | uVar54 & 0x8b | uVar43) == 0x89)) {
LAB_0005d978:
              bVar7 = true;
            }
            else {
LAB_0005cd44:
              if ((uVar28 | uVar19 & 2 | uVar55 | uVar43) == 0x19) goto LAB_0005d978;
              bVar7 = (uVar54 & 0x3b | uVar34 | uVar55 | uVar43) == 0x19;
            }
            local_8c = uVar54 & 0xb | uVar43;
            if ((local_8c != 8) &&
               (uVar48 = uVar38 | uVar54 & 0xf9 | uVar34 | uVar55 | uVar43, uVar48 != 0x68)) {
LAB_0005cd70:
              uVar58 = uVar38 | uVar41 | uVar42 | uVar34 | uVar55;
              if ((((uVar58 != 0x62) && ((uVar28 | uVar19 & 0x40 | uVar34 | uVar43) != 0x6c)) &&
                  (uVar57 != 0x66)) &&
                 ((((uVar28 | uVar34 | uVar55 | uVar43) != 0x3c &&
                   (uVar48 != 0xf8 && (uVar28 | uVar19 & 2 | uVar34 | uVar55) != 0x36)) &&
                  (uVar48 = uVar38 | uVar28 | uVar19 & 0x40 | uVar55 | uVar43,
                  uVar48 != 0xdc && uVar58 != 0xf2)))) {
                uVar58 = uVar38 | uVar54 | uVar55;
                bVar3 = local_8c == 2 || (uVar58 == 0x16 || (uVar58 == 0xd6 || uVar48 == 0x1c));
                goto LAB_0005cdac;
              }
            }
            bVar3 = true;
          }
          else {
            if ((uVar38 | uVar54 & 0x8b | uVar43) != 0x83) {
              bVar6 = (uVar41 | uVar42 | uVar34 | uVar43) == 0x43;
              goto LAB_0005cd30;
            }
            if ((uVar41 | uVar42 | uVar43) != 9) {
              bVar6 = true;
              goto LAB_0005cd44;
            }
            local_8c = uVar54 & 0xb | uVar43;
            if (local_8c != 8) {
              bVar7 = true;
              uVar48 = uVar38 | uVar54 & 0xf9 | uVar34 | uVar55 | uVar43;
              bVar6 = true;
              goto LAB_0005cd70;
            }
            bVar7 = true;
            bVar6 = true;
            bVar3 = true;
          }
LAB_0005cdac:
          uVar48 = uVar28 | uVar19 & 2 | uVar43;
          if (((uVar48 == 0xb) || ((uVar54 & 0x2b | uVar34 | uVar43) == 0xb)) ||
             (uVar58 = uVar38 | uVar27 | uVar42 | uVar34 | uVar55 | uVar43,
             uVar58 == 0x4a || uVar58 == 0x1a)) {
            uVar49 = *(uint *)(iVar51 + (uVar33 & 0xffffff) * 4);
            uVar58 = *(uint *)(iVar51 + (uVar13 & 0xffffff) * 4);
            iVar29 = (uVar49 & 0xff0000) - (uVar58 & 0xff0000);
            if (iVar29 < 0) {
              iVar29 = -iVar29;
            }
            if (iVar29 < 0x300001) {
              iVar29 = (uVar49 & 0xff00) - (uVar58 & 0xff00);
              if (iVar29 < 0) {
                iVar29 = -iVar29;
              }
              if (iVar29 < 0x701) {
                iVar29 = (uVar49 & 0xff) - (uVar58 & 0xff);
                if (iVar29 < 0) {
                  iVar29 = -iVar29;
                }
                bVar2 = 6 < iVar29;
                goto LAB_0005ce3a;
              }
            }
            bVar2 = true;
          }
          else {
            bVar2 = false;
          }
LAB_0005ce3a:
          uVar58 = uVar27 | uVar42 | uVar34 | uVar55 | uVar43;
          uVar49 = uVar28 | uVar19 & 2 | uVar34 | uVar43;
          if (uVar58 != 0x2a) {
            uVar20 = LZCOUNT((uVar38 | uVar57 | uVar43) - 0xab);
          }
          else {
            uVar20 = 1;
          }
          uVar21 = uVar19 & 2;
          iVar29 = uVar53 - 0x8f;
          if (uVar58 != 0x2a) {
            uVar20 = uVar20 >> 5;
          }
          uVar22 = (uint)(LZCOUNT(iVar29) | LZCOUNT(uVar58 - 0xe)) >> 5;
          if (((((uVar54 | uVar43) == 0x4b) ||
               (uVar49 == 0xb || (uVar38 | uVar28 | uVar19 & 2 | uVar55 | uVar43) == 0x1b)) ||
              ((uVar38 | uVar54 & 0xbe | uVar34 | uVar55 | uVar43) == 10)) ||
             ((uVar58 == 10 || (uVar38 | uVar27 | uVar42 | uVar34 | uVar43) == 10 ||
              ((uVar38 | uVar41 | uVar42 | uVar34 | uVar43) == 0x4b)))) {
            bVar9 = true;
          }
          else {
            bVar9 = (uVar54 & 0x3b | uVar34 | uVar55 | uVar43) == 0x1b;
          }
          if (bVar5) {
            uVar42 = uVar18 >> 8 & 0xff00ff;
            uVar41 = uVar33 >> 8 & 0xff00ff;
            uVar27 = uVar18 & 0xff00ff;
            local_88 = uVar42 * 7;
            iVar16 = uVar27 * 7;
            puVar10[3] = (uVar41 * 3 + uVar42 * 5) * 0x20 & 0xff00ff00 |
                         (uVar33 & 0xff00ff) * 3 + uVar27 * 5 >> 3 & 0xff00ff;
            puVar10[2] = (uVar41 + local_88) * 0x20 & 0xff00ff00 |
                         (uVar33 & 0xff00ff) + iVar16 >> 3 & 0xff00ff;
            if (bVar4) {
              uVar27 = uVar13 >> 8 & 0xff00ff;
              goto LAB_0005cf2a;
            }
            if (!bVar2) {
              if (bVar1) {
                uVar34 = (uVar42 * 3 + (uVar35 >> 8 & 0xff00ff)) * 0x40 & 0xff00ff00 |
                         uVar27 * 3 + (uVar35 & 0xff00ff) >> 2 & 0xff00ff;
LAB_0005f086:
                local_e8[2] = uVar34;
              }
              else {
                if (uVar49 == 0x2f) goto LAB_0005ef0a;
                if (uVar21 == 0 && uVar14 == 0) goto LAB_0005f940;
LAB_00060a20:
                if (local_8c != 2) {
LAB_00060a28:
                  if (local_8c != 3) goto LAB_00061486;
                  uVar27 = (uVar18 & 0xff00ff) * 5 + (uVar33 & 0xff00ff) * 3 >> 3;
                  uVar34 = ((uVar18 >> 8 & 0xff00ff) * 5 + (uVar33 >> 8 & 0xff00ff) * 3) * 0x20;
                  goto LAB_00060a60;
                }
                local_e8[2] = ((uVar18 >> 8 & 0xff00ff) * 5 + (uVar33 >> 7 & 0x1fe01fe) +
                              (uVar35 >> 8 & 0xff00ff)) * 0x20 & 0xff00ff00 |
                              (uVar35 & 0xff00ff) +
                              (uVar18 & 0xff00ff) * 5 + (uVar33 & 0xff00ff) * 2 >> 3 & 0xff00ff;
              }
              goto LAB_0005cf46;
            }
LAB_0005ef0a:
            local_e8[2] = uVar18;
          }
          else {
            if (!bVar4) {
              if ((local_8c == 0xb) ||
                 (uVar23 = uVar38 | uVar27 | uVar42 | uVar34 | uVar55 | uVar43,
                 uVar23 == 0x4a || uVar23 == 0x1a)) {
                uVar23 = *(uint *)(iVar51 + (uVar33 & 0xffffff) * 4);
                uVar15 = *(uint *)(iVar51 + (uVar13 & 0xffffff) * 4);
                iVar16 = (uVar23 & 0xff0000) - (uVar15 & 0xff0000);
                if (iVar16 < 0) {
                  iVar16 = -iVar16;
                }
                if (iVar16 < 0x300001) {
                  iVar16 = (uVar23 & 0xff00) - (uVar15 & 0xff00);
                  if (iVar16 < 0) {
                    iVar16 = -iVar16;
                  }
                  if (iVar16 < 0x701) {
                    iVar16 = (uVar23 & 0xff) - (uVar15 & 0xff);
                    if (iVar16 < 0) {
                      iVar16 = -iVar16;
                    }
                    if (iVar16 < 7) goto LAB_0005eeb2;
                  }
                }
                puVar10[3] = uVar18;
                if (!bVar2) goto LAB_0005f406;
              }
              else {
LAB_0005eeb2:
                if (bVar1) {
                  puVar10[3] = ((uVar18 >> 8 & 0xff00ff) * 5 + (uVar35 >> 8 & 0xff00ff) * 3) * 0x20
                               & 0xff00ff00 |
                               (uVar35 & 0xff00ff) * 3 + (uVar18 & 0xff00ff) * 5 >> 3 & 0xff00ff;
                  if (bVar2) goto LAB_0005ef04;
LAB_0005f420:
                  local_e4 = uVar18 >> 8;
                  uVar34 = ((uVar35 >> 8 & 0xff00ff) + (local_e4 & 0xff00ff) * 3) * 0x40 &
                           0xff00ff00 |
                           (uVar35 & 0xff00ff) + (uVar18 & 0xff00ff) * 3 >> 2 & 0xff00ff;
                  puVar10[2] = uVar34;
                  if (!bVar4) goto LAB_0005f086;
                  local_88 = (local_e4 & 0xff00ff) * 7;
                  iVar16 = (uVar18 & 0xff00ff) * 7;
                  uVar27 = uVar13 >> 8 & 0xff00ff;
                  goto LAB_0005cf2a;
                }
                if (uVar44 != 0x49 && bVar8) {
                  if (uVar44 != 0x13 && uVar53 != 0x37) {
                    if (!bVar6) {
                      if (bVar7) {
                        uVar27 = ((uVar18 >> 8 & 0xff00ff) * 5 + (uVar13 >> 8 & 0xff00ff) * 3) *
                                 0x20;
                        uVar48 = (uVar13 & 0xff00ff) * 3 + (uVar18 & 0xff00ff) * 5 >> 3;
                      }
                      else {
                        if ((((uVar48 == 0xb) || ((uVar27 | uVar42 | uVar55 | uVar43) == 10)) ||
                            ((uVar54 & 0x2b | uVar34 | uVar43) == 0xb)) ||
                           ((((uVar38 | uVar54 & 0xbe | uVar34 | uVar55 | uVar43) == 10 ||
                             ((uVar42 | uVar34 | uVar55 | uVar43) == 10)) ||
                            ((uVar38 | uVar27 | uVar42 | uVar34 | uVar43) == 10)))) {
                          uVar27 = ((uVar13 >> 8 & 0xff00ff) + (uVar33 >> 8 & 0xff00ff)) * 0x80;
                          uVar48 = (uVar33 & 0xff00ff) + (uVar13 & 0xff00ff) >> 1;
                          goto LAB_00060e0a;
                        }
                        if (bVar3) {
                          iVar16 = (uVar35 >> 8 & 0xff00ff) * 3 + (uVar18 >> 8 & 0xff00ff) * 5;
                          uVar48 = (uVar35 & 0xff00ff) * 3 + (uVar18 & 0xff00ff) * 5;
                          goto LAB_000618c4;
                        }
                        uVar27 = ((uVar18 >> 7 & 0x1fe01fe) + (uVar33 >> 8 & 0xff00ff) +
                                 (uVar13 >> 8 & 0xff00ff)) * 0x40;
                        uVar48 = (uVar13 & 0xff00ff) + (uVar33 & 0xff00ff) + (uVar18 & 0xff00ff) * 2
                                 >> 2;
                      }
                      puVar10[3] = uVar48 & 0xff00ff | uVar27 & 0xff00ff00;
                      goto LAB_00060500;
                    }
                    uVar48 = (uVar33 & 0xff00ff) * 3 + (uVar18 & 0xff00ff) * 5;
                    iVar16 = (uVar18 >> 8 & 0xff00ff) * 5 + (uVar33 >> 8 & 0xff00ff) * 3;
LAB_000618c4:
                    uVar27 = iVar16 << 5;
                    uVar48 = uVar48 >> 3;
                  }
                  else {
                    uVar27 = ((uVar18 >> 8 & 0xff00ff) * 3 + (uVar13 >> 8 & 0xff00ff)) * 0x40;
                    uVar48 = (uVar18 & 0xff00ff) * 3 + (uVar13 & 0xff00ff) >> 2;
                  }
LAB_00060e0a:
                  puVar10[3] = uVar48 & 0xff00ff | uVar27 & 0xff00ff00;
                }
                else {
                  puVar10[3] = ((uVar18 >> 8 & 0xff00ff) * 3 + (uVar33 >> 8 & 0xff00ff)) * 0x40 &
                               0xff00ff00 |
                               (uVar18 & 0xff00ff) * 3 + (uVar33 & 0xff00ff) >> 2 & 0xff00ff;
                }
LAB_00060500:
                if ((!bVar2) && (uVar49 != 0x2f)) {
LAB_0005f8dc:
                  if (uVar21 == 0 && uVar14 == 0) {
                    puVar10[2] = ((uVar18 >> 8 & 0xff00ff) * 5 + (uVar33 >> 8 & 0xff00ff) +
                                 (uVar13 >> 8 & 0xff00ff) * 2) * 0x20 & 0xff00ff00 |
                                 (uVar18 & 0xff00ff) * 5 + (uVar33 & 0xff00ff) +
                                 (uVar13 & 0xff00ff) * 2 >> 3 & 0xff00ff;
                    if (!bVar4) {
LAB_0005f940:
                      local_80 = uVar33 >> 8;
                      local_e4 = uVar18 >> 8;
                      local_e8[2] = (uVar18 & 0xff00ff) * 5 + (uVar13 & 0xff00ff) +
                                    (uVar33 & 0xff00ff) * 2 >> 3 & 0xff00ff |
                                    ((local_e4 & 0xff00ff) * 5 + (uVar13 >> 8 & 0xff00ff) +
                                    (local_80 & 0xff00ff) * 2) * 0x20 & 0xff00ff00;
                      goto LAB_0005cf46;
                    }
                    goto LAB_0005ff9a;
                  }
                  if (local_8c == 8) {
                    iVar16 = (uVar18 >> 8 & 0xff00ff) * 5 + (uVar13 >> 8 & 0xff00ff) * 2;
                    uVar27 = uVar35 >> 8 & 0xff00ff;
                    iVar56 = (uVar18 & 0xff00ff) * 5 + (uVar13 & 0xff00ff) * 2;
                    uVar41 = uVar35 & 0xff00ff;
                  }
                  else {
                    if (local_8c != 9) {
                      if (uVar44 != 0x13 && uVar53 != 0x37) {
                        if (uVar20 != 0) {
                          iVar16 = (uVar33 >> 8 & 0xff00ff) +
                                   (uVar13 >> 7 & 0x1fe01fe) + (uVar18 >> 8 & 0xff00ff);
                          uVar27 = (uVar33 & 0xff00ff) +
                                   (uVar18 & 0xff00ff) + (uVar13 & 0xff00ff) * 2;
LAB_00061dc2:
                          uVar41 = iVar16 << 6;
                          uVar27 = uVar27 >> 2;
LAB_00061dc6:
                          puVar10[2] = uVar27 & 0xff00ff | uVar41 & 0xff00ff00;
                          goto LAB_0005ff80;
                        }
                        if (uVar22 != 0) {
                          uVar27 = (uVar33 & 0xff00ff) * 3 + (uVar13 & 0xff00ff) * 5 >> 3;
                          uVar41 = ((uVar13 >> 8 & 0xff00ff) * 5 + (uVar33 >> 8 & 0xff00ff) * 3) *
                                   0x20;
                          goto LAB_00061dc6;
                        }
                        if (bVar6) {
                          uVar41 = ((uVar18 >> 8 & 0xff00ff) * 7 + (uVar33 >> 8 & 0xff00ff)) * 0x20;
                          uVar27 = (uVar33 & 0xff00ff) + (uVar18 & 0xff00ff) * 7 >> 3;
                          goto LAB_00061dc6;
                        }
                        uVar27 = uVar38 | uVar41 | uVar42 | uVar34 | uVar55;
                        if ((((uVar27 == 0x62) || (uVar57 == 0x66)) ||
                            (uVar27 == 0xf2 || (uVar28 | uVar19 & 2 | uVar34 | uVar55) == 0x36)) ||
                           (uVar27 = uVar38 | uVar54 | uVar55,
                           local_8c == 2 || (uVar27 == 0xd6 || uVar27 == 0x16))) {
                          iVar16 = (uVar18 >> 8 & 0xff00ff) * 3 + (uVar35 >> 8 & 0xff00ff);
                          uVar27 = (uVar35 & 0xff00ff) + (uVar18 & 0xff00ff) * 3;
                          goto LAB_00061dc2;
                        }
                        if (bVar9) {
                          uVar27 = ((uVar13 >> 8 & 0xff00ff) + (uVar18 >> 8 & 0xff00ff)) * 0x80;
                          uVar41 = (uVar13 & 0xff00ff) + (uVar18 & 0xff00ff) >> 1;
                        }
                        else {
                          uVar27 = ((uVar18 >> 8 & 0xff00ff) * 3 + (uVar13 >> 8 & 0xff00ff)) * 0x40;
                          uVar41 = (uVar18 & 0xff00ff) * 3 + (uVar13 & 0xff00ff) >> 2;
                        }
                        puVar10[2] = uVar27 & 0xff00ff00 | uVar41 & 0xff00ff;
                        if (bVar4) goto LAB_0005ff9a;
                        goto LAB_00060a28;
                      }
                      puVar10[2] = ((uVar18 >> 8 & 0xff00ff) + (uVar13 >> 8 & 0xff00ff) * 3) * 0x40
                                   & 0xff00ff00 |
                                   (uVar13 & 0xff00ff) * 3 + (uVar18 & 0xff00ff) >> 2 & 0xff00ff;
LAB_0005ff80:
                      if (!bVar4) goto LAB_00060a20;
                      goto LAB_0005ff9a;
                    }
                    uVar27 = (uVar18 >> 8 & 0xff00ff) * 5;
                    iVar16 = (uVar13 >> 8 & 0xff00ff) * 3;
                    uVar41 = (uVar13 & 0xff00ff) * 3;
                    iVar56 = (uVar18 & 0xff00ff) * 5;
                  }
                  puVar10[2] = (uVar27 + iVar16) * 0x20 & 0xff00ff00 |
                               uVar41 + iVar56 >> 3 & 0xff00ff;
                  if (bVar4) goto LAB_0005ff9a;
LAB_00061486:
                  if (uVar44 != 0x49 && bVar8) {
                    if (uVar22 != 0) {
                      iVar16 = (uVar18 >> 8 & 0xff00ff) + (uVar13 >> 8 & 0xff00ff) +
                               (uVar33 >> 7 & 0x1fe01fe);
                      uVar27 = (uVar18 & 0xff00ff) + (uVar13 & 0xff00ff) + (uVar33 & 0xff00ff) * 2;
                      goto LAB_000614b2;
                    }
                    if (uVar20 == 0) {
                      if (!bVar7) {
                        if (((local_8c == 8) ||
                            (uVar27 = uVar38 | uVar54 & 0xf9 | uVar34 | uVar55 | uVar43,
                            uVar27 == 0x68)) ||
                           (((uVar28 | uVar19 & 0x40 | uVar34 | uVar43) == 0x6c ||
                            ((uVar27 == 0xf8 || (uVar28 | uVar34 | uVar55 | uVar43) == 0x3c ||
                             (uVar34 = uVar38 | uVar28 | uVar19 & 0x40 | uVar55 | uVar43,
                             uVar34 == 0xdc || uVar34 == 0x1c)))))) {
                          uVar34 = uVar35;
                        }
                        else {
                          if (bVar9) {
                            uVar34 = ((uVar33 >> 8 & 0xff00ff) + (uVar18 >> 8 & 0xff00ff)) * 0x80;
                            uVar27 = (uVar18 & 0xff00ff) + (uVar33 & 0xff00ff) >> 1;
                            goto LAB_00060a60;
                          }
                          uVar34 = uVar33;
                        }
                        iVar16 = (uVar18 >> 8 & 0xff00ff) * 3 + (uVar34 >> 8 & 0xff00ff);
                        uVar27 = (uVar34 & 0xff00ff) + (uVar18 & 0xff00ff) * 3;
                        goto LAB_000614b2;
                      }
                      uVar34 = ((uVar18 >> 8 & 0xff00ff) * 7 + (uVar13 >> 8 & 0xff00ff)) * 0x20;
                      uVar27 = (uVar13 & 0xff00ff) + (uVar18 & 0xff00ff) * 7 >> 3;
                    }
                    else {
                      uVar34 = ((uVar33 >> 8 & 0xff00ff) * 5 + (uVar13 >> 8 & 0xff00ff) * 3) * 0x20;
                      uVar27 = (uVar13 & 0xff00ff) * 3 + (uVar33 & 0xff00ff) * 5 >> 3;
                    }
                  }
                  else {
                    iVar16 = (uVar18 >> 8 & 0xff00ff) + (uVar33 >> 8 & 0xff00ff) * 3;
                    uVar27 = (uVar18 & 0xff00ff) + (uVar33 & 0xff00ff) * 3;
LAB_000614b2:
                    uVar34 = iVar16 << 6;
                    uVar27 = uVar27 >> 2;
                  }
LAB_00060a60:
                  local_e8[2] = uVar27 & 0xff00ff | uVar34 & 0xff00ff00;
                  goto LAB_0005cf46;
                }
              }
LAB_0005ef04:
              puVar10[2] = uVar18;
              goto LAB_0005ef0a;
            }
            local_88 = uVar18 >> 8 & 0xff00ff;
            uVar27 = uVar13 >> 8 & 0xff00ff;
            puVar10[3] = (local_88 * 5 + uVar27 * 3) * 0x20 & 0xff00ff00 |
                         (uVar13 & 0xff00ff) * 3 + (uVar18 & 0xff00ff) * 5 >> 3 & 0xff00ff;
            if (bVar2) {
              local_88 = local_88 * 7;
              iVar16 = (uVar18 & 0xff00ff) * 7;
              puVar10[2] = uVar18;
              goto LAB_0005cf2a;
            }
LAB_0005f406:
            if (bVar1) goto LAB_0005f420;
            if (uVar49 != 0x2f) goto LAB_0005f8dc;
            puVar10[2] = uVar18;
            if (!bVar4) goto LAB_0005ef0a;
LAB_0005ff9a:
            local_e4 = uVar18 >> 8;
            uVar27 = uVar13 >> 8 & 0xff00ff;
            iVar16 = (uVar18 & 0xff00ff) * 7;
            local_88 = (local_e4 & 0xff00ff) * 7;
LAB_0005cf2a:
            local_e8[2] = (uVar27 + local_88) * 0x20 & 0xff00ff00 |
                          iVar16 + (uVar13 & 0xff00ff) >> 3 & 0xff00ff;
          }
LAB_0005cf46:
          if ((local_a0 == 0x2b) ||
             (local_a0 == 0xf || ((uVar38 | uVar57 | uVar43) == 0xab || iVar29 == 0))) {
            uVar34 = *(uint *)(iVar51 + (uVar33 & 0xffffff) * 4);
            uVar27 = *(uint *)(iVar51 + (uVar13 & 0xffffff) * 4);
            iVar16 = (uVar34 & 0xff0000) - (uVar27 & 0xff0000);
            if (iVar16 < 0) {
              iVar16 = -iVar16;
            }
            if (iVar16 < 0x300001) {
              iVar16 = (uVar34 & 0xff00) - (uVar27 & 0xff00);
              if (iVar16 < 0) {
                iVar16 = -iVar16;
              }
              if (iVar16 < 0x701) {
                iVar16 = (uVar34 & 0xff) - (uVar27 & 0xff);
                if (iVar16 < 0) {
                  iVar16 = -iVar16;
                }
                if (iVar16 < 7) goto LAB_0005cfba;
              }
            }
LAB_0005d8f6:
            local_ec[2] = uVar18;
          }
          else {
LAB_0005cfba:
            if (bVar1) {
              iVar29 = (uVar18 >> 8 & 0xff00ff) * 7;
              uVar34 = uVar35 >> 8 & 0xff00ff;
              uVar35 = uVar35 & 0xff00ff;
              iVar16 = (uVar18 & 0xff00ff) * 7;
            }
            else if (local_8c == 3) {
              iVar16 = (uVar18 & 0xff00ff) * 7;
              uVar34 = uVar33 >> 8 & 0xff00ff;
              iVar29 = (uVar18 >> 8 & 0xff00ff) * 7;
              uVar35 = uVar33 & 0xff00ff;
            }
            else {
              if (local_8c != 9) {
                if ((uVar58 == 0x2a || uVar21 == 0 && uVar14 == 0) ||
                   (((uVar38 | uVar57 | uVar43) == 0xab || iVar29 == 0) || uVar58 - 0xe == 0)) {
                  local_ec[2] = ((uVar18 >> 8 & 0xff00ff) * 6 + (uVar33 >> 8 & 0xff00ff) +
                                (uVar13 >> 8 & 0xff00ff)) * 0x20 & 0xff00ff00 |
                                (uVar13 & 0xff00ff) + (uVar18 & 0xff00ff) * 6 + (uVar33 & 0xff00ff)
                                >> 3 & 0xff00ff;
                }
                else {
                  if (!bVar3) goto LAB_0005d8f6;
                  local_ec[2] = (uVar18 & 0xff00ff) * 7 + (uVar35 & 0xff00ff) >> 3 & 0xff00ff |
                                ((uVar18 >> 8 & 0xff00ff) * 7 + (uVar35 >> 8 & 0xff00ff)) * 0x20 &
                                0xff00ff00;
                }
                goto LAB_0005cff8;
              }
              uVar34 = uVar13 >> 8 & 0xff00ff;
              iVar16 = (uVar18 & 0xff00ff) * 7;
              iVar29 = (uVar18 >> 8 & 0xff00ff) * 7;
              uVar35 = uVar13 & 0xff00ff;
            }
            local_ec[2] = (iVar29 + uVar34) * 0x20 & 0xff00ff00 | iVar16 + uVar35 >> 3 & 0xff00ff;
          }
LAB_0005cff8:
          uVar42 = (uVar19 & 1) << 5;
          uVar28 = uVar19 & 0x18;
          uVar38 = uVar42 | uVar47;
          uVar41 = uVar28 | uVar38;
          uVar53 = ((int)uVar19 >> 1 & 1U) << 6;
          uVar34 = uVar50 << 2;
          uVar54 = uVar41 | uVar34;
          uVar57 = ((int)uVar19 >> 2 & 1U) << 7;
          uVar35 = (int)uVar19 >> 6 & 1;
          uVar27 = uVar35 << 1;
          uVar44 = uVar57 | uVar54 | uVar27;
          uVar48 = uVar57 | uVar28 | uVar47 | uVar53 | uVar27;
          if ((uVar44 == 0x37) || (uVar48 == 0x13)) {
            uVar58 = *(uint *)(iVar51 + (uVar36 & 0xffffff) * 4);
            uVar49 = *(uint *)(iVar51 + (uVar33 & 0xffffff) * 4);
            iVar29 = (uVar58 & 0xff0000) - (uVar49 & 0xff0000);
            if (iVar29 < 0) {
              iVar29 = -iVar29;
            }
            if (iVar29 < 0x300001) {
              iVar29 = (uVar58 & 0xff00) - (uVar49 & 0xff00);
              if (iVar29 < 0) {
                iVar29 = -iVar29;
              }
              if (iVar29 < 0x701) {
                iVar29 = (uVar58 & 0xff) - (uVar49 & 0xff);
                if (iVar29 < 0) {
                  iVar29 = -iVar29;
                }
                bVar5 = 6 < iVar29;
                goto LAB_0005d048;
              }
            }
            bVar5 = true;
          }
          else {
            bVar5 = false;
          }
LAB_0005d048:
          if ((uVar48 == 0x49) ||
             ((uVar57 | uVar19 & 8 | uVar38 | uVar34 | uVar53 | uVar27) == 0x6d)) {
            uVar58 = *(uint *)(iVar51 + (uVar13 & 0xffffff) * 4);
            uVar49 = *(uint *)(iVar51 + (uVar17 & 0xffffff) * 4);
            iVar29 = (uVar58 & 0xff0000) - (uVar49 & 0xff0000);
            if (iVar29 < 0) {
              iVar29 = -iVar29;
            }
            if (iVar29 < 0x300001) {
              iVar29 = (uVar58 & 0xff00) - (uVar49 & 0xff00);
              if (iVar29 < 0) {
                iVar29 = -iVar29;
              }
              if (iVar29 < 0x701) {
                iVar29 = (uVar58 & 0xff) - (uVar49 & 0xff);
                if (iVar29 < 0) {
                  iVar29 = -iVar29;
                }
                bVar4 = 6 < iVar29;
                goto LAB_0005d05c;
              }
            }
            bVar4 = true;
          }
          else {
            bVar4 = false;
          }
LAB_0005d05c:
          if (((((((uVar19 & 8 | uVar38 | uVar34 | uVar53 | uVar27) == 0x2a) ||
                 (uVar44 == 0x3a || (uVar28 | uVar47 | uVar53 | uVar27) == 10)) ||
                ((uVar57 | uVar28 | uVar47 | uVar34 | uVar53 | uVar27) == 0x5a)) ||
               (((uVar57 | uVar28 | uVar47 | uVar34 | uVar27) == 0x8a ||
                ((uVar57 | uVar41 & 0xcf | uVar34 | uVar53 | uVar27) == 0x8a)))) ||
              ((uVar57 | uVar19 & 8 | uVar38 | uVar34 | uVar53 | uVar27) == 0x4e)) ||
             (((uVar54 | uVar27) == 0xe || ((uVar57 | uVar41 | uVar53 | uVar27) == 0x5a)))) {
            local_a0 = uVar54 | uVar53 | uVar27;
LAB_0005d078:
            uVar58 = *(uint *)(iVar51 + (uVar17 & 0xffffff) * 4);
            uVar49 = *(uint *)(iVar51 + (uVar36 & 0xffffff) * 4);
            iVar29 = (uVar58 & 0xff0000) - (uVar49 & 0xff0000);
            if (iVar29 < 0) {
              iVar29 = -iVar29;
            }
            if (iVar29 < 0x300001) {
              iVar29 = (uVar58 & 0xff00) - (uVar49 & 0xff00);
              if (iVar29 < 0) {
                iVar29 = -iVar29;
              }
              if (iVar29 < 0x701) {
                iVar29 = (uVar58 & 0xff) - (uVar49 & 0xff);
                if (iVar29 < 0) {
                  iVar29 = -iVar29;
                }
                bVar1 = 6 < iVar29;
                goto LAB_0005d0da;
              }
            }
            bVar1 = true;
          }
          else {
            local_a0 = uVar54 | uVar53 | uVar27;
            if (((((uVar57 | uVar41 | uVar27) == 0x8a) || (local_a0 == 0x5a)) ||
                ((uVar57 | uVar19 & 8 | uVar38 | uVar34 | uVar27) == 0x8a)) ||
               ((uVar57 | uVar19 & 8 | uVar38 | uVar53 | uVar27) == 0x8a)) goto LAB_0005d078;
            bVar1 = false;
          }
LAB_0005d0da:
          uVar58 = uVar41 & 0x4f | uVar34 | uVar53 | uVar27;
          if (uVar48 == 0x49) {
            bVar8 = true;
          }
          else {
            bVar8 = (uVar57 | uVar19 & 8 | uVar38 | uVar34 | uVar53 | uVar27) == 0x6d;
          }
          if (((uVar28 | uVar47 | uVar27) == 3) || (uVar58 == 0x43)) {
            bVar6 = true;
LAB_0005d11e:
            if (((uVar41 & 0x4b | uVar53 | uVar27) == 9) ||
               ((uVar57 | uVar41 & 0x8b | uVar27) == 0x89)) {
LAB_0005d980:
              bVar7 = true;
            }
            else {
LAB_0005d132:
              if ((uVar28 | uVar47 | uVar34 | uVar27) == 0x19) goto LAB_0005d980;
              bVar7 = (uVar41 | uVar27) == 0x19;
            }
            local_8c = uVar41 & 0xb | uVar27;
            if ((local_8c != 8) && (uVar49 = uVar57 | uVar41 | uVar53, uVar49 != 0x68)) {
LAB_0005d15e:
              uVar20 = uVar57 | uVar19 & 0x10 | uVar38 | uVar53 | uVar27;
              if ((((uVar20 != 0x62) && ((uVar19 & 8 | uVar38 | uVar34 | uVar53) != 0x6c)) &&
                  ((uVar38 | uVar34 | uVar53 | uVar27) != 0x66)) &&
                 (((uVar54 != 0x3c &&
                   (uVar49 != 0xf8 && (uVar19 & 0x10 | uVar38 | uVar34 | uVar27) != 0x36)) &&
                  (uVar49 = uVar57 | uVar28 | uVar47 | uVar34 | uVar53,
                  uVar49 != 0xdc && uVar20 != 0xf2)))) {
                uVar20 = uVar57 | uVar41 & 0xd7 | uVar34 | uVar53 | uVar27;
                bVar3 = local_8c == 2 || (uVar20 == 0x16 || (uVar20 == 0xd6 || uVar49 == 0x1c));
                goto LAB_0005d19a;
              }
            }
            bVar3 = true;
          }
          else {
            if ((uVar57 | uVar41 & 0x8b | uVar27) != 0x83) {
              bVar6 = (uVar19 & 8 | uVar38 | uVar53 | uVar27) == 0x43;
              goto LAB_0005d11e;
            }
            if ((uVar41 & 0x4b | uVar53 | uVar27) != 9) {
              bVar6 = true;
              goto LAB_0005d132;
            }
            local_8c = uVar41 & 0xb | uVar27;
            if (local_8c != 8) {
              bVar7 = true;
              uVar49 = uVar57 | uVar41 | uVar53;
              bVar6 = true;
              goto LAB_0005d15e;
            }
            bVar7 = true;
            bVar6 = true;
            bVar3 = true;
          }
LAB_0005d19a:
          uVar49 = uVar41 & 0xf | uVar34 | uVar27;
          if (((uVar49 == 0xb) || ((uVar19 & 8 | uVar38 | uVar27) == 0xb)) ||
             (uVar20 = uVar57 | uVar28 | uVar42 | uVar34 | uVar53 | uVar27,
             uVar20 == 0x4a || uVar20 == 0x1a)) {
            uVar21 = *(uint *)(iVar51 + (uVar17 & 0xffffff) * 4);
            uVar20 = *(uint *)(iVar51 + (uVar36 & 0xffffff) * 4);
            iVar29 = (uVar21 & 0xff0000) - (uVar20 & 0xff0000);
            if (iVar29 < 0) {
              iVar29 = -iVar29;
            }
            if (iVar29 < 0x300001) {
              iVar29 = (uVar21 & 0xff00) - (uVar20 & 0xff00);
              if (iVar29 < 0) {
                iVar29 = -iVar29;
              }
              if (iVar29 < 0x701) {
                iVar29 = (uVar21 & 0xff) - (uVar20 & 0xff);
                if (iVar29 < 0) {
                  iVar29 = -iVar29;
                }
                bVar2 = 6 < iVar29;
                goto LAB_0005d22a;
              }
            }
            bVar2 = true;
          }
          else {
            bVar2 = false;
          }
LAB_0005d22a:
          uVar21 = uVar28 | uVar42 | uVar34 | uVar53 | uVar27;
          uVar20 = uVar19 & 8 | uVar38 | uVar34 | uVar27;
          if (uVar21 != 0x2a) {
            uVar22 = LZCOUNT((uVar57 | uVar19 & 8 | uVar38 | uVar34 | uVar53 | uVar27) - 0xab);
          }
          else {
            uVar22 = 1;
          }
          uVar23 = uVar19 & 8;
          iVar29 = uVar44 - 0x8f;
          if (uVar21 != 0x2a) {
            uVar22 = uVar22 >> 5;
          }
          uVar15 = (uint)(LZCOUNT(iVar29) | LZCOUNT(uVar21 - 0xe)) >> 5;
          if ((((uVar58 == 0x4b) ||
               (uVar20 == 0xb || (uVar57 | uVar28 | uVar47 | uVar34 | uVar27) == 0x1b)) ||
              ((uVar57 | uVar28 | uVar42 | uVar34 | uVar27) == 10)) ||
             ((uVar21 == 10 || (uVar57 | uVar41 & 0xee | uVar34 | uVar53 | uVar27) == 10 ||
              ((uVar57 | uVar19 & 8 | uVar38 | uVar53 | uVar27) == 0x4b)))) {
            bVar9 = true;
          }
          else {
            bVar9 = (uVar41 | uVar27) == 0x1b;
          }
          if (!bVar5) {
            if (!bVar4) {
              if ((local_8c == 0xb) ||
                 (uVar58 = uVar57 | uVar28 | uVar42 | uVar34 | uVar53 | uVar27,
                 uVar58 == 0x4a || uVar58 == 0x1a)) {
                uVar58 = *(uint *)(iVar51 + (uVar17 & 0xffffff) * 4);
                uVar39 = *(uint *)(iVar51 + (uVar36 & 0xffffff) * 4);
                iVar16 = (uVar58 & 0xff0000) - (uVar39 & 0xff0000);
                if (iVar16 < 0) {
                  iVar16 = -iVar16;
                }
                if (iVar16 < 0x300001) {
                  iVar16 = (uVar58 & 0xff00) - (uVar39 & 0xff00);
                  if (iVar16 < 0) {
                    iVar16 = -iVar16;
                  }
                  if (iVar16 < 0x701) {
                    iVar16 = (uVar58 & 0xff) - (uVar39 & 0xff);
                    if (iVar16 < 0) {
                      iVar16 = -iVar16;
                    }
                    if (iVar16 < 7) goto LAB_0005ef76;
                  }
                }
                local_100[iVar25] = uVar18;
                if (!bVar2) goto LAB_0005f4e4;
              }
              else {
LAB_0005ef76:
                if (bVar1) {
                  uVar28 = uVar18 >> 8 & 0xff00ff;
                  uVar41 = uVar52 >> 8 & 0xff00ff;
                  local_100[iVar25] =
                       (uVar28 * 5 + uVar41 * 3) * 0x20 & 0xff00ff00 |
                       (uVar18 & 0xff00ff) * 5 + (uVar52 & 0xff00ff) * 3 >> 3 & 0xff00ff;
                  if (!bVar2) {
                    uVar28 = (uVar28 * 3 + uVar41) * 0x40 & 0xff00ff00 |
                             (uVar18 & 0xff00ff) * 3 + (uVar52 & 0xff00ff) >> 2 & 0xff00ff;
                    local_100[iVar25 + 1] = uVar28;
                    goto LAB_0005efea;
                  }
                }
                else {
                  if (bVar8) {
                    local_100[iVar25] =
                         ((uVar18 >> 8 & 0xff00ff) * 3 + (uVar17 >> 8 & 0xff00ff)) * 0x40 &
                         0xff00ff00 | (uVar18 & 0xff00ff) * 3 + (uVar17 & 0xff00ff) >> 2 & 0xff00ff;
                    goto joined_r0x000628d6;
                  }
                  if (uVar44 == 0x37 || uVar48 == 0x13) {
                    uVar42 = ((uVar18 >> 8 & 0xff00ff) * 3 + (uVar36 >> 8 & 0xff00ff)) * 0x40;
                    uVar58 = (uVar18 & 0xff00ff) * 3 + (uVar36 & 0xff00ff) >> 2;
LAB_00060e7e:
                    local_100[iVar25] = uVar58 & 0xff00ff | uVar42 & 0xff00ff00;
                  }
                  else {
                    if (bVar6) {
                      uVar58 = (uVar17 & 0xff00ff) * 3 + (uVar18 & 0xff00ff) * 5 >> 3;
                      uVar42 = ((uVar18 >> 8 & 0xff00ff) * 5 + (uVar17 >> 8 & 0xff00ff) * 3) * 0x20;
                      goto LAB_00060e7e;
                    }
                    if (bVar7) {
                      local_100[iVar25] =
                           (uVar36 & 0xff00ff) * 3 + (uVar18 & 0xff00ff) * 5 >> 3 & 0xff00ff |
                           ((uVar18 >> 8 & 0xff00ff) * 5 + (uVar36 >> 8 & 0xff00ff) * 3) * 0x20 &
                           0xff00ff00;
                    }
                    else {
                      if ((((uVar49 == 0xb) || ((uVar28 | uVar34 | uVar53 | uVar27) == 10)) ||
                          ((uVar19 & 8 | uVar38 | uVar27) == 0xb)) ||
                         ((((uVar57 | uVar28 | uVar42 | uVar34 | uVar27) == 10 ||
                           ((uVar28 | uVar42 | uVar53 | uVar27) == 10)) ||
                          ((uVar57 | uVar41 & 0xee | uVar34 | uVar53 | uVar27) == 10)))) {
                        uVar42 = ((uVar36 >> 8 & 0xff00ff) + (uVar17 >> 8 & 0xff00ff)) * 0x80;
                        uVar58 = (uVar17 & 0xff00ff) + (uVar36 & 0xff00ff) >> 1;
                        goto LAB_00060e7e;
                      }
                      if (bVar3) {
                        uVar42 = ((uVar18 >> 8 & 0xff00ff) * 5 + (uVar52 >> 8 & 0xff00ff) * 3) *
                                 0x20;
                        uVar58 = (uVar52 & 0xff00ff) * 3 + (uVar18 & 0xff00ff) * 5 >> 3;
                      }
                      else {
                        uVar42 = ((uVar17 >> 8 & 0xff00ff) +
                                 (uVar36 >> 8 & 0xff00ff) + (uVar18 >> 7 & 0x1fe01fe)) * 0x40;
                        uVar58 = (uVar17 & 0xff00ff) + (uVar36 & 0xff00ff) + (uVar18 & 0xff00ff) * 2
                                 >> 2;
                      }
                      local_100[iVar25] = uVar58 & 0xff00ff | uVar42 & 0xff00ff00;
                    }
                  }
joined_r0x000628d6:
                  if ((!bVar2) && (uVar20 != 0x2f)) goto LAB_0005fb6e;
                }
              }
              local_100[iVar25 + 1] = uVar18;
LAB_0005f042:
              *local_100 = uVar18;
              goto LAB_0005d32c;
            }
            uVar42 = uVar18 >> 8 & 0xff00ff;
            uVar58 = uVar36 >> 8 & 0xff00ff;
            local_100[iVar25] =
                 (uVar42 * 5 + uVar58 * 3) * 0x20 & 0xff00ff00 |
                 (uVar36 & 0xff00ff) * 3 + (uVar18 & 0xff00ff) * 5 >> 3 & 0xff00ff;
            if (bVar2) {
              iVar16 = uVar42 * 7;
              local_100[iVar25 + 1] = uVar18;
              iVar56 = (uVar18 & 0xff00ff) * 7;
            }
            else {
LAB_0005f4e4:
              if (bVar1) {
                uVar41 = uVar18 >> 8 & 0xff00ff;
                uVar28 = (uVar41 * 3 + (uVar52 >> 8 & 0xff00ff)) * 0x40 & 0xff00ff00 |
                         (uVar52 & 0xff00ff) + (uVar18 & 0xff00ff) * 3 >> 2 & 0xff00ff;
                local_100[iVar25 + 1] = uVar28;
                if (!bVar4) goto LAB_0005efea;
                iVar16 = uVar41 * 7;
                iVar56 = (uVar18 & 0xff00ff) * 7;
                uVar58 = uVar36 >> 8 & 0xff00ff;
              }
              else {
                if (uVar20 == 0x2f) {
                  local_100[iVar25 + 1] = uVar18;
                  if (!bVar4) {
                    *local_100 = uVar18;
                    goto LAB_0005d32c;
                  }
                }
                else {
LAB_0005fb6e:
                  if (uVar23 == 0 && uVar35 == 0) {
                    local_100[iVar25 + 1] =
                         ((uVar17 >> 8 & 0xff00ff) +
                         (uVar18 >> 8 & 0xff00ff) * 5 + (uVar36 >> 8 & 0xff00ff) * 2) * 0x20 &
                         0xff00ff00 |
                         (uVar18 & 0xff00ff) * 5 + (uVar36 & 0xff00ff) * 2 + (uVar17 & 0xff00ff) >>
                         3 & 0xff00ff;
                    if (!bVar4) goto LAB_0005fbd0;
                  }
                  else {
                    if (local_8c == 8) {
                      iVar16 = (uVar18 >> 8 & 0xff00ff) * 5 + (uVar36 >> 8 & 0xff00ff) * 2;
                      uVar44 = uVar52 >> 8 & 0xff00ff;
                      iVar56 = (uVar18 & 0xff00ff) * 5 + (uVar36 & 0xff00ff) * 2;
                      uVar42 = uVar52 & 0xff00ff;
                    }
                    else {
                      if (local_8c != 9) {
                        if (uVar44 != 0x37 && uVar48 != 0x13) {
                          if (uVar22 != 0) {
                            uVar42 = (uVar17 & 0xff00ff) +
                                     (uVar18 & 0xff00ff) + (uVar36 & 0xff00ff) * 2;
                            iVar16 = (uVar17 >> 8 & 0xff00ff) +
                                     (uVar36 >> 7 & 0x1fe01fe) + (uVar18 >> 8 & 0xff00ff);
LAB_00061ea6:
                            uVar44 = iVar16 << 6;
                            uVar42 = uVar42 >> 2;
LAB_00061eaa:
                            local_100[iVar25 + 1] = uVar42 & 0xff00ff | uVar44 & 0xff00ff00;
                            goto LAB_00060104;
                          }
                          if (uVar15 != 0) {
                            local_100[iVar25 + 1] =
                                 (uVar36 & 0xff00ff) * 5 + (uVar17 & 0xff00ff) * 3 >> 3 & 0xff00ff |
                                 ((uVar17 >> 8 & 0xff00ff) * 3 + (uVar36 >> 8 & 0xff00ff) * 5) *
                                 0x20 & 0xff00ff00;
                            goto LAB_00060104;
                          }
                          if (bVar6) {
                            uVar44 = ((uVar18 >> 8 & 0xff00ff) * 7 + (uVar17 >> 8 & 0xff00ff)) *
                                     0x20;
                            uVar42 = (uVar17 & 0xff00ff) + (uVar18 & 0xff00ff) * 7 >> 3;
                            goto LAB_00061eaa;
                          }
                          uVar42 = uVar57 | uVar19 & 0x10 | uVar38 | uVar53 | uVar27;
                          if ((((uVar42 == 0x62) || ((uVar38 | uVar34 | uVar53 | uVar27) == 0x66))
                              || (uVar42 == 0xf2 ||
                                  (uVar19 & 0x10 | uVar38 | uVar34 | uVar27) == 0x36)) ||
                             (uVar42 = uVar57 | uVar41 & 0xd7 | uVar34 | uVar53 | uVar27,
                             local_8c == 2 || (uVar42 == 0x16 || uVar42 == 0xd6))) {
                            iVar16 = (uVar18 >> 8 & 0xff00ff) * 3 + (uVar52 >> 8 & 0xff00ff);
                            uVar42 = (uVar52 & 0xff00ff) + (uVar18 & 0xff00ff) * 3;
                            goto LAB_00061ea6;
                          }
                          if (bVar9) {
                            uVar42 = ((uVar18 >> 8 & 0xff00ff) + (uVar36 >> 8 & 0xff00ff)) * 0x80;
                            uVar44 = (uVar18 & 0xff00ff) + (uVar36 & 0xff00ff) >> 1;
                          }
                          else {
                            uVar42 = ((uVar18 >> 8 & 0xff00ff) * 3 + (uVar36 >> 8 & 0xff00ff)) *
                                     0x40;
                            uVar44 = (uVar18 & 0xff00ff) * 3 + (uVar36 & 0xff00ff) >> 2;
                          }
                          local_100[iVar25 + 1] = uVar42 & 0xff00ff00 | uVar44 & 0xff00ff;
                          if (bVar4) goto LAB_0006011e;
                          goto LAB_00060acc;
                        }
                        local_100[iVar25 + 1] =
                             ((uVar18 >> 8 & 0xff00ff) + (uVar36 >> 8 & 0xff00ff) * 3) * 0x40 &
                             0xff00ff00 |
                             (uVar36 & 0xff00ff) * 3 + (uVar18 & 0xff00ff) >> 2 & 0xff00ff;
LAB_00060104:
                        if (!bVar4) goto LAB_00060ac4;
                        goto LAB_0006011e;
                      }
                      iVar16 = (uVar18 >> 8 & 0xff00ff) * 5;
                      iVar56 = (uVar36 & 0xff00ff) * 3;
                      uVar42 = (uVar18 & 0xff00ff) * 5;
                      uVar44 = (uVar36 >> 8 & 0xff00ff) * 3;
                    }
                    local_100[iVar25 + 1] =
                         (uVar44 + iVar16) * 0x20 & 0xff00ff00 | uVar42 + iVar56 >> 3 & 0xff00ff;
                    if (!bVar4) goto LAB_000610aa;
                  }
                }
LAB_0006011e:
                local_e4 = uVar18 >> 8;
                iVar56 = (uVar18 & 0xff00ff) * 7;
                uVar58 = uVar36 >> 8 & 0xff00ff;
                iVar16 = (local_e4 & 0xff00ff) * 7;
              }
            }
LAB_0005d316:
            *local_100 = iVar56 + (uVar36 & 0xff00ff) >> 3 & 0xff00ff |
                         (uVar58 + iVar16) * 0x20 & 0xff00ff00;
            goto LAB_0005d32c;
          }
          uVar48 = uVar18 >> 8 & 0xff00ff;
          uVar44 = uVar17 >> 8 & 0xff00ff;
          uVar42 = uVar18 & 0xff00ff;
          iVar16 = uVar48 * 7;
          iVar56 = uVar42 * 7;
          local_100[iVar25] =
               (uVar17 & 0xff00ff) * 3 + uVar42 * 5 >> 3 & 0xff00ff |
               (uVar44 * 3 + uVar48 * 5) * 0x20 & 0xff00ff00;
          local_100[iVar25 + 1] =
               (uVar44 + iVar16) * 0x20 & 0xff00ff00 | (uVar17 & 0xff00ff) + iVar56 >> 3 & 0xff00ff;
          if (bVar4) {
            uVar58 = uVar36 >> 8 & 0xff00ff;
            goto LAB_0005d316;
          }
          if (bVar2) goto LAB_0005f042;
          if (bVar1) {
            uVar28 = (uVar48 * 3 + (uVar52 >> 8 & 0xff00ff)) * 0x40 & 0xff00ff00 |
                     uVar42 * 3 + (uVar52 & 0xff00ff) >> 2 & 0xff00ff;
LAB_0005efea:
            *local_100 = uVar28;
          }
          else {
            if (uVar20 == 0x2f) goto LAB_0005f042;
            if (uVar23 == 0 && uVar35 == 0) {
LAB_0005fbd0:
              local_84 = uVar17 >> 8;
              local_e4 = uVar18 >> 8;
              *local_100 = (uVar18 & 0xff00ff) * 5 + (uVar36 & 0xff00ff) + (uVar17 & 0xff00ff) * 2
                           >> 3 & 0xff00ff |
                           ((local_e4 & 0xff00ff) * 5 + (uVar36 >> 8 & 0xff00ff) +
                           (local_84 & 0xff00ff) * 2) * 0x20 & 0xff00ff00;
              goto LAB_0005d32c;
            }
LAB_00060ac4:
            if (local_8c == 2) {
              *local_100 = ((uVar18 >> 8 & 0xff00ff) * 5 + (uVar17 >> 7 & 0x1fe01fe) +
                           (uVar52 >> 8 & 0xff00ff)) * 0x20 & 0xff00ff00 |
                           (uVar52 & 0xff00ff) + (uVar18 & 0xff00ff) * 5 + (uVar17 & 0xff00ff) * 2
                           >> 3 & 0xff00ff;
            }
            else {
LAB_00060acc:
              if (local_8c == 3) {
                uVar41 = (uVar18 & 0xff00ff) * 5 + (uVar17 & 0xff00ff) * 3 >> 3;
                uVar28 = ((uVar18 >> 8 & 0xff00ff) * 5 + (uVar17 >> 8 & 0xff00ff) * 3) * 0x20;
                goto LAB_00060b04;
              }
LAB_000610aa:
              if (bVar8) {
                iVar16 = (uVar18 >> 8 & 0xff00ff) + (uVar17 >> 8 & 0xff00ff) * 3;
                uVar41 = (uVar18 & 0xff00ff) + (uVar17 & 0xff00ff) * 3;
LAB_000610d6:
                uVar28 = iVar16 << 6;
                uVar41 = uVar41 >> 2;
              }
              else {
                if (uVar15 != 0) {
                  iVar16 = (uVar18 >> 8 & 0xff00ff) + (uVar36 >> 8 & 0xff00ff) +
                           (uVar17 >> 7 & 0x1fe01fe);
                  uVar41 = (uVar36 & 0xff00ff) + (uVar18 & 0xff00ff) + (uVar17 & 0xff00ff) * 2;
                  goto LAB_000610d6;
                }
                if (uVar22 == 0) {
                  if (!bVar7) {
                    if (((local_8c == 8) || (uVar41 = uVar57 | uVar41 | uVar53, uVar41 == 0x68)) ||
                       (((uVar19 & 8 | uVar38 | uVar34 | uVar53) == 0x6c ||
                        ((uVar41 == 0xf8 || uVar54 == 0x3c ||
                         (uVar28 = uVar57 | uVar28 | uVar47 | uVar34 | uVar53,
                         uVar28 == 0x1c || uVar28 == 0xdc)))))) {
                      uVar28 = uVar52;
                    }
                    else {
                      if (bVar9) {
                        uVar28 = ((uVar18 >> 8 & 0xff00ff) + (uVar17 >> 8 & 0xff00ff)) * 0x80;
                        uVar41 = (uVar18 & 0xff00ff) + (uVar17 & 0xff00ff) >> 1;
                        goto LAB_00060b04;
                      }
                      uVar28 = uVar17;
                    }
                    iVar16 = (uVar18 >> 8 & 0xff00ff) * 3 + (uVar28 >> 8 & 0xff00ff);
                    uVar41 = (uVar28 & 0xff00ff) + (uVar18 & 0xff00ff) * 3;
                    goto LAB_000610d6;
                  }
                  uVar28 = ((uVar18 >> 8 & 0xff00ff) * 7 + (uVar36 >> 8 & 0xff00ff)) * 0x20;
                  uVar41 = (uVar36 & 0xff00ff) + (uVar18 & 0xff00ff) * 7 >> 3;
                }
                else {
                  uVar41 = (uVar17 & 0xff00ff) * 5 + (uVar36 & 0xff00ff) * 3 >> 3;
                  uVar28 = ((uVar36 >> 8 & 0xff00ff) * 3 + (uVar17 >> 8 & 0xff00ff) * 5) * 0x20;
                }
              }
LAB_00060b04:
              *local_100 = uVar41 & 0xff00ff | uVar28 & 0xff00ff00;
            }
          }
LAB_0005d32c:
          if ((local_a0 == 0x2b) ||
             (local_a0 == 0xf ||
              ((uVar57 | uVar19 & 8 | uVar38 | uVar34 | uVar53 | uVar27) == 0xab || iVar29 == 0))) {
            uVar28 = *(uint *)(iVar51 + (uVar17 & 0xffffff) * 4);
            uVar41 = *(uint *)(iVar51 + (uVar36 & 0xffffff) * 4);
            iVar16 = (uVar28 & 0xff0000) - (uVar41 & 0xff0000);
            if (iVar16 < 0) {
              iVar16 = -iVar16;
            }
            if (iVar16 < 0x300001) {
              iVar16 = (uVar28 & 0xff00) - (uVar41 & 0xff00);
              if (iVar16 < 0) {
                iVar16 = -iVar16;
              }
              if (iVar16 < 0x701) {
                iVar16 = (uVar28 & 0xff) - (uVar41 & 0xff);
                if (iVar16 < 0) {
                  iVar16 = -iVar16;
                }
                if (iVar16 < 7) goto LAB_0005d3a2;
              }
            }
LAB_0005d8ee:
            local_100[1] = uVar18;
          }
          else {
LAB_0005d3a2:
            if (bVar1) {
              uVar34 = (uVar18 >> 8 & 0xff00ff) * 7 + (uVar52 >> 8 & 0xff00ff);
              uVar52 = (uVar18 & 0xff00ff) * 7 + (uVar52 & 0xff00ff);
            }
            else if (local_8c == 3) {
              uVar34 = (uVar18 >> 8 & 0xff00ff) * 7 + (uVar17 >> 8 & 0xff00ff);
              uVar52 = (uVar18 & 0xff00ff) * 7 + (uVar17 & 0xff00ff);
            }
            else {
              if (local_8c != 9) {
                if ((uVar21 == 0x2a || uVar23 == 0 && uVar35 == 0) ||
                   (((uVar57 | uVar19 & 8 | uVar38 | uVar34 | uVar53 | uVar27) == 0xab ||
                    iVar29 == 0) || uVar21 - 0xe == 0)) {
                  local_100[1] = ((uVar18 >> 8 & 0xff00ff) * 6 + (uVar36 >> 8 & 0xff00ff) +
                                 (uVar17 >> 8 & 0xff00ff)) * 0x20 & 0xff00ff00 |
                                 (uVar17 & 0xff00ff) + (uVar18 & 0xff00ff) * 6 + (uVar36 & 0xff00ff)
                                 >> 3 & 0xff00ff;
                }
                else {
                  if (!bVar3) goto LAB_0005d8ee;
                  local_100[1] = (uVar18 & 0xff00ff) * 7 + (uVar52 & 0xff00ff) >> 3 & 0xff00ff |
                                 ((uVar18 >> 8 & 0xff00ff) * 7 + (uVar52 >> 8 & 0xff00ff)) * 0x20 &
                                 0xff00ff00;
                }
                goto LAB_0005d3e0;
              }
              uVar52 = (uVar18 & 0xff00ff) * 7 + (uVar36 & 0xff00ff);
              uVar34 = (uVar18 >> 8 & 0xff00ff) * 7 + (uVar36 >> 8 & 0xff00ff);
            }
            local_100[1] = (uVar34 & 0x7f807f8) << 5 | uVar52 >> 3 & 0xff00ff;
          }
LAB_0005d3e0:
          uVar34 = (uVar19 & 1) << 7;
          uVar54 = ((int)uVar19 >> 2 & 1U) << 5;
          uVar42 = ((int)uVar19 >> 5 & 1U) << 2;
          uVar52 = uVar34 | uVar50;
          uVar19 = uVar52 | uVar55;
          uVar28 = uVar19 | uVar43;
          uVar41 = uVar28 | uVar53;
          uVar47 = uVar41 | uVar27;
          uVar57 = uVar28 | uVar27 | uVar54 | uVar42;
          if ((uVar57 == 0x37) || (uVar47 == 0x13)) {
            uVar38 = *(uint *)(iVar51 + (uVar17 & 0xffffff) * 4);
            uVar17 = *(uint *)(iVar51 + (uVar36 & 0xffffff) * 4);
            iVar29 = (uVar17 & 0xff0000) - (uVar38 & 0xff0000);
            if (iVar29 < 0) {
              iVar29 = -iVar29;
            }
            if (iVar29 < 0x300001) {
              iVar29 = (uVar17 & 0xff00) - (uVar38 & 0xff00);
              if (iVar29 < 0) {
                iVar29 = -iVar29;
              }
              if (iVar29 < 0x701) {
                uVar38 = (uVar17 & 0xff) - (uVar38 & 0xff);
                uVar17 = (int)uVar38 >> 0x1f;
                bVar5 = 6 < (int)((uVar38 ^ uVar17) - uVar17);
                goto LAB_0005d426;
              }
            }
            bVar5 = true;
          }
          else {
            bVar5 = false;
          }
LAB_0005d426:
          if ((uVar47 == 0x49) || ((uVar52 | uVar43 | uVar53 | uVar27 | uVar54 | uVar42) == 0x6d)) {
            uVar17 = *(uint *)(iVar51 + (uVar13 & 0xffffff) * 4);
            uVar13 = *(uint *)(iVar51 + (uVar33 & 0xffffff) * 4);
            iVar29 = (uVar17 & 0xff0000) - (uVar13 & 0xff0000);
            if (iVar29 < 0) {
              iVar29 = -iVar29;
            }
            if (iVar29 < 0x300001) {
              iVar29 = (uVar17 & 0xff00) - (uVar13 & 0xff00);
              if (iVar29 < 0) {
                iVar29 = -iVar29;
              }
              if (iVar29 < 0x701) {
                iVar29 = (uVar17 & 0xff) - (uVar13 & 0xff);
                if (iVar29 < 0) {
                  iVar29 = -iVar29;
                }
                bVar4 = 6 < iVar29;
                goto LAB_0005d43a;
              }
            }
            bVar4 = true;
          }
          else {
            bVar4 = false;
          }
LAB_0005d43a:
          if ((((((uVar50 | uVar43 | uVar53 | uVar27 | uVar54 | uVar42) == 0x2a) ||
                (uVar57 == 0x3a || (uVar50 | uVar55 | uVar43 | uVar53 | uVar27) == 10)) ||
               ((uVar47 | uVar42) == 0x5a)) ||
              (((uVar28 | uVar27 | uVar42) == 0x8a ||
               ((uVar52 | uVar43 | uVar53 | uVar27 | uVar42) == 0x8a)))) ||
             (((uVar52 | uVar43 | uVar53 | uVar27 | uVar54 | uVar42) == 0x4e ||
              (((uVar50 | uVar55 | uVar43 | uVar27 | uVar54 | uVar42) == 0xe ||
               ((uVar47 | uVar54) == 0x5a)))))) {
            local_dc = uVar50 | uVar55 | uVar43 | uVar53 | uVar27 | uVar54 | uVar42;
LAB_0005d456:
            uVar17 = *(uint *)(iVar51 + (uVar33 & 0xffffff) * 4);
            uVar13 = *(uint *)(iVar51 + (uVar36 & 0xffffff) * 4);
            iVar29 = (uVar17 & 0xff0000) - (uVar13 & 0xff0000);
            if (iVar29 < 0) {
              iVar29 = -iVar29;
            }
            if (iVar29 < 0x300001) {
              iVar29 = (uVar17 & 0xff00) - (uVar13 & 0xff00);
              if (iVar29 < 0) {
                iVar29 = -iVar29;
              }
              if (iVar29 < 0x701) {
                iVar29 = (uVar17 & 0xff) - (uVar13 & 0xff);
                if (iVar29 < 0) {
                  iVar29 = -iVar29;
                }
                bVar1 = 6 < iVar29;
                goto LAB_0005d4b4;
              }
            }
            bVar1 = true;
          }
          else {
            local_dc = uVar50 | uVar55 | uVar43 | uVar53 | uVar27 | uVar54 | uVar42;
            if (((((uVar28 | uVar27 | uVar54) == 0x8a) || (local_dc == 0x5a)) ||
                ((uVar52 | uVar43 | uVar27 | uVar54 | uVar42) == 0x8a)) ||
               ((uVar52 | uVar43 | uVar53 | uVar27 | uVar54) == 0x8a)) goto LAB_0005d456;
            bVar1 = false;
          }
LAB_0005d4b4:
          if (uVar47 == 0x49) {
            bVar8 = true;
          }
          else {
            bVar8 = (uVar52 | uVar43 | uVar53 | uVar27 | uVar54 | uVar42) == 0x6d;
          }
          uVar17 = uVar50 | uVar43 | uVar53 | uVar27 | uVar42;
          if (((uVar50 | uVar55 | uVar43 | uVar27) == 3) || (uVar17 == 0x43)) {
            bVar6 = true;
LAB_0005d4f8:
            if (((uVar50 | uVar43 | uVar53 | uVar27) == 9) || ((uVar52 | uVar43 | uVar27) == 0x89))
            {
LAB_0005d95a:
              bVar7 = true;
            }
            else {
LAB_0005d50c:
              if ((uVar50 | uVar55 | uVar43 | uVar27 | uVar42) == 0x19) goto LAB_0005d95a;
              bVar7 = (uVar50 | uVar55 | uVar43 | uVar27 | uVar54) == 0x19;
            }
            local_b8 = uVar50 | uVar43 | uVar27;
            if ((local_b8 != 8) && ((uVar41 | uVar54) != 0x68)) {
LAB_0005d538:
              uVar13 = uVar19 | uVar53 | uVar27 | uVar54;
              if ((((uVar13 != 0x62) && ((uVar50 | uVar43 | uVar53 | uVar54 | uVar42) != 0x6c)) &&
                  ((uVar50 | uVar53 | uVar27 | uVar54 | uVar42) != 0x66)) &&
                 ((((uVar50 | uVar55 | uVar43 | uVar54 | uVar42) != 0x3c &&
                   ((uVar41 | uVar54) != 0xf8 &&
                    (uVar50 | uVar55 | uVar27 | uVar54 | uVar42) != 0x36)) &&
                  (uVar13 != 0xf2 && (uVar41 | uVar42) != 0xdc)))) {
                uVar13 = uVar19 | uVar53 | uVar27 | uVar42;
                bVar3 = local_b8 == 2 ||
                        (uVar13 == 0x16 || ((uVar41 | uVar42) == 0x1c || uVar13 == 0xd6));
                goto LAB_0005d572;
              }
            }
            bVar3 = true;
          }
          else {
            if ((uVar52 | uVar43 | uVar27) != 0x83) {
              bVar6 = (uVar50 | uVar43 | uVar53 | uVar27 | uVar54) == 0x43;
              goto LAB_0005d4f8;
            }
            if ((uVar50 | uVar43 | uVar53 | uVar27) != 9) {
              bVar6 = true;
              goto LAB_0005d50c;
            }
            local_b8 = uVar50 | uVar43 | uVar27;
            if (local_b8 != 8) {
              bVar7 = true;
              bVar6 = true;
              goto LAB_0005d538;
            }
            bVar7 = true;
            bVar6 = true;
            bVar3 = true;
          }
LAB_0005d572:
          uVar13 = uVar50 | uVar43 | uVar27 | uVar42;
          if (((uVar13 == 0xb) || ((uVar50 | uVar43 | uVar27 | uVar54) == 0xb)) ||
             (uVar38 = uVar34 | uVar55 | uVar43 | uVar53 | uVar27 | uVar54 | uVar42,
             uVar38 == 0x1a || uVar38 == 0x4a)) {
            uVar38 = *(uint *)(iVar51 + (uVar33 & 0xffffff) * 4);
            uVar44 = *(uint *)(iVar51 + (uVar36 & 0xffffff) * 4);
            iVar29 = (uVar38 & 0xff0000) - (uVar44 & 0xff0000);
            if (iVar29 < 0) {
              iVar29 = -iVar29;
            }
            if (iVar29 < 0x300001) {
              iVar29 = (uVar38 & 0xff00) - (uVar44 & 0xff00);
              if (iVar29 < 0) {
                iVar29 = -iVar29;
              }
              if (iVar29 < 0x701) {
                iVar29 = (uVar38 & 0xff) - (uVar44 & 0xff);
                if (iVar29 < 0) {
                  iVar29 = -iVar29;
                }
                bVar2 = 6 < iVar29;
                goto LAB_0005d600;
              }
            }
            bVar2 = true;
          }
          else {
            bVar2 = false;
          }
LAB_0005d600:
          uVar44 = uVar55 | uVar43 | uVar53 | uVar27 | uVar54 | uVar42;
          uVar38 = uVar50 | uVar43 | uVar27 | uVar54 | uVar42;
          if (uVar44 != 0x2a) {
            uVar48 = LZCOUNT((uVar52 | uVar43 | uVar53 | uVar27 | uVar54 | uVar42) - 0xab);
          }
          else {
            uVar48 = 1;
          }
          iVar29 = uVar57 - 0x8f;
          if (uVar44 != 0x2a) {
            uVar48 = uVar48 >> 5;
          }
          uVar58 = (uint)(LZCOUNT(iVar29) | LZCOUNT(uVar44 - 0xe)) >> 5;
          if ((((uVar17 == 0x4b) || (uVar38 == 0xb || (uVar28 | uVar27 | uVar42) == 0x1b)) ||
              ((uVar34 | uVar55 | uVar43 | uVar27 | uVar54 | uVar42) == 10)) ||
             ((uVar44 == 10 || (uVar34 | uVar43 | uVar53 | uVar27 | uVar54 | uVar42) == 10 ||
              ((uVar52 | uVar43 | uVar53 | uVar27 | uVar54) == 0x4b)))) {
            bVar9 = true;
          }
          else {
            bVar9 = (uVar50 | uVar55 | uVar43 | uVar27 | uVar54) == 0x1b;
          }
          if (bVar5) {
            uVar13 = uVar18 >> 8 & 0xff00ff;
            uVar17 = uVar18 & 0xff00ff;
            uVar34 = uVar33 >> 8 & 0xff00ff;
            local_b4 = uVar17 * 7;
            iVar16 = uVar13 * 7;
            local_fc[iVar25 + 1] =
                 (uVar33 & 0xff00ff) * 3 + uVar17 * 5 >> 3 & 0xff00ff |
                 (uVar34 * 3 + uVar13 * 5) * 0x20 & 0xff00ff00;
            local_fc[iVar25] =
                 local_b4 + (uVar33 & 0xff00ff) >> 3 & 0xff00ff |
                 (uVar34 + iVar16) * 0x20 & 0xff00ff00;
            if (bVar4) {
              uVar34 = uVar36 >> 8 & 0xff00ff;
              goto LAB_0005d6ee;
            }
            if (bVar2) goto LAB_0005ee42;
            if (bVar1) {
              uVar34 = (uVar13 * 3 + (uVar26 >> 8 & 0xff00ff)) * 0x40 & 0xff00ff00 |
                       uVar17 * 3 + (uVar26 & 0xff00ff) >> 2 & 0xff00ff;
LAB_0005ee24:
              local_fc[1] = uVar34;
              goto LAB_0005d70a;
            }
            if (uVar38 == 0x2f) goto LAB_0005ee42;
            if (uVar14 == 0 && uVar35 == 0) {
LAB_0005fdbe:
              local_80 = uVar33 >> 8;
              local_e4 = uVar18 >> 8;
              uVar34 = (uVar18 & 0xff00ff) * 5 + (uVar36 & 0xff00ff) + (uVar33 & 0xff00ff) * 2 >> 3
                       & 0xff00ff |
                       ((local_e4 & 0xff00ff) * 5 + (uVar36 >> 8 & 0xff00ff) +
                       (local_80 & 0xff00ff) * 2) * 0x20 & 0xff00ff00;
              goto LAB_0005ee24;
            }
LAB_000609ce:
            if (local_b8 == 2) {
              local_fc[1] = ((uVar26 >> 8 & 0xff00ff) +
                            (uVar33 >> 7 & 0x1fe01fe) + (uVar18 >> 8 & 0xff00ff) * 5) * 0x20 &
                            0xff00ff00 |
                            (uVar26 & 0xff00ff) + (uVar18 & 0xff00ff) * 5 + (uVar33 & 0xff00ff) * 2
                            >> 3 & 0xff00ff;
              goto LAB_0005d70a;
            }
LAB_000609d6:
            if (local_b8 == 3) {
              uVar17 = (uVar18 & 0xff00ff) * 5 + (uVar33 & 0xff00ff) * 3 >> 3;
              uVar34 = ((uVar33 >> 8 & 0xff00ff) * 3 + (uVar18 >> 8 & 0xff00ff) * 5) * 0x20;
            }
            else {
LAB_00061364:
              if (!bVar8) {
                if (uVar58 == 0) {
                  if (uVar48 == 0) {
                    if (!bVar7) {
                      if (((local_b8 == 8) || ((uVar41 | uVar54) == 0x68)) ||
                         (((uVar50 | uVar43 | uVar53 | uVar54 | uVar42) == 0x6c ||
                          (((uVar41 | uVar54) == 0xf8 ||
                            (uVar50 | uVar55 | uVar43 | uVar54 | uVar42) == 0x3c ||
                           ((uVar41 | uVar42) == 0x1c || (uVar41 | uVar42) == 0xdc)))))) {
                        uVar17 = uVar26;
                      }
                      else {
                        if (bVar9) {
                          uVar17 = ((uVar18 >> 8 & 0xff00ff) + (uVar33 >> 8 & 0xff00ff)) * 0x80;
                          uVar34 = (uVar33 & 0xff00ff) + (uVar18 & 0xff00ff) >> 1;
                          goto LAB_00061f8e;
                        }
                        uVar17 = uVar33;
                      }
                      iVar16 = (uVar18 >> 8 & 0xff00ff) * 3 + (uVar17 >> 8 & 0xff00ff);
                      uVar34 = (uVar17 & 0xff00ff) + (uVar18 & 0xff00ff) * 3;
                      goto LAB_00061f8c;
                    }
                    uVar17 = ((uVar18 >> 8 & 0xff00ff) * 7 + (uVar36 >> 8 & 0xff00ff)) * 0x20;
                    uVar34 = (uVar36 & 0xff00ff) + (uVar18 & 0xff00ff) * 7 >> 3;
                  }
                  else {
                    uVar17 = ((uVar33 >> 8 & 0xff00ff) * 5 + (uVar36 >> 8 & 0xff00ff) * 3) * 0x20;
                    uVar34 = (uVar33 & 0xff00ff) * 5 + (uVar36 & 0xff00ff) * 3 >> 3;
                  }
                }
                else {
                  iVar16 = (uVar36 >> 8 & 0xff00ff) + (uVar18 >> 8 & 0xff00ff) +
                           (uVar33 >> 7 & 0x1fe01fe);
                  uVar34 = (uVar36 & 0xff00ff) + (uVar18 & 0xff00ff) + (uVar33 & 0xff00ff) * 2;
LAB_00061f8c:
                  uVar17 = iVar16 * 0x40;
                  uVar34 = uVar34 >> 2;
                }
LAB_00061f8e:
                local_fc[1] = uVar34 & 0xff00ff | uVar17 & 0xff00ff00;
                goto LAB_0005d70a;
              }
              uVar17 = (uVar18 & 0xff00ff) + (uVar33 & 0xff00ff) * 3 >> 2;
              uVar34 = ((uVar33 >> 8 & 0xff00ff) * 3 + (uVar18 >> 8 & 0xff00ff)) * 0x40;
            }
            local_fc[1] = uVar34 & 0xff00ff00 | uVar17 & 0xff00ff;
          }
          else if (bVar4) {
            uVar17 = uVar18 >> 8 & 0xff00ff;
            uVar34 = uVar36 >> 8 & 0xff00ff;
            local_fc[iVar25 + 1] =
                 (uVar34 * 3 + uVar17 * 5) * 0x20 & 0xff00ff00 |
                 (uVar18 & 0xff00ff) * 5 + (uVar36 & 0xff00ff) * 3 >> 3 & 0xff00ff;
            if (bVar2) {
              local_fc[iVar25] = uVar18;
              local_b4 = (uVar18 & 0xff00ff) * 7;
              iVar16 = uVar17 * 7;
            }
            else {
LAB_0005f5a6:
              if (!bVar1) {
                if (uVar38 != 0x2f) goto LAB_0005fd60;
                local_fc[iVar25] = uVar18;
                if (bVar4) goto LAB_0005fe94;
                local_fc[1] = uVar18;
                goto LAB_0005d70a;
              }
              uVar17 = uVar18 >> 8 & 0xff00ff;
              uVar34 = (uVar26 & 0xff00ff) + (uVar18 & 0xff00ff) * 3 >> 2 & 0xff00ff |
                       (uVar17 * 3 + (uVar26 >> 8 & 0xff00ff)) * 0x40 & 0xff00ff00;
              local_fc[iVar25] = uVar34;
              if (!bVar4) goto LAB_0005ee24;
              local_b4 = (uVar18 & 0xff00ff) * 7;
              iVar16 = uVar17 * 7;
              uVar34 = uVar36 >> 8 & 0xff00ff;
            }
LAB_0005d6ee:
            local_fc[1] = (uVar36 & 0xff00ff) + local_b4 >> 3 & 0xff00ff |
                          (iVar16 + uVar34) * 0x20 & 0xff00ff00;
          }
          else {
            if ((local_b8 == 0xb) ||
               (uVar17 = uVar34 | uVar55 | uVar43 | uVar53 | uVar27 | uVar54 | uVar42,
               uVar17 == 0x1a || uVar17 == 0x4a)) {
              uVar28 = *(uint *)(iVar51 + (uVar33 & 0xffffff) * 4);
              uVar17 = *(uint *)(iVar51 + (uVar36 & 0xffffff) * 4);
              iVar16 = (uVar28 & 0xff0000) - (uVar17 & 0xff0000);
              if (iVar16 < 0) {
                iVar16 = -iVar16;
              }
              if (iVar16 < 0x300001) {
                iVar16 = (uVar28 & 0xff00) - (uVar17 & 0xff00);
                if (iVar16 < 0) {
                  iVar16 = -iVar16;
                }
                if (iVar16 < 0x701) {
                  iVar16 = (uVar28 & 0xff) - (uVar17 & 0xff);
                  if (iVar16 < 0) {
                    iVar16 = -iVar16;
                  }
                  if (iVar16 < 7) goto LAB_0005f1d4;
                }
              }
              local_fc[iVar25 + 1] = uVar18;
              if (!bVar2) goto LAB_0005f5a6;
            }
            else {
LAB_0005f1d4:
              if (bVar1) {
                uVar17 = uVar18 >> 8 & 0xff00ff;
                uVar34 = uVar26 >> 8 & 0xff00ff;
                local_fc[iVar25 + 1] =
                     (uVar34 * 3 + uVar17 * 5) * 0x20 & 0xff00ff00 |
                     (uVar18 & 0xff00ff) * 5 + (uVar26 & 0xff00ff) * 3 >> 3 & 0xff00ff;
                if (!bVar2) {
                  uVar34 = (uVar18 & 0xff00ff) * 3 + (uVar26 & 0xff00ff) >> 2 & 0xff00ff |
                           (uVar17 * 3 + uVar34) * 0x40 & 0xff00ff00;
                  local_fc[iVar25] = uVar34;
                  goto LAB_0005ee24;
                }
              }
              else {
                if (bVar8) {
                  local_fc[iVar25 + 1] =
                       ((uVar18 >> 8 & 0xff00ff) * 3 + (uVar33 >> 8 & 0xff00ff)) * 0x40 & 0xff00ff00
                       | (uVar18 & 0xff00ff) * 3 + (uVar33 & 0xff00ff) >> 2 & 0xff00ff;
                  goto LAB_0006045a;
                }
                if (uVar57 != 0x37 && uVar47 != 0x13) {
                  if (bVar6) {
                    uVar34 = (uVar18 & 0xff00ff) * 5 + (uVar33 & 0xff00ff) * 3 >> 3;
                    uVar17 = ((uVar18 >> 8 & 0xff00ff) * 5 + (uVar33 >> 8 & 0xff00ff) * 3) * 0x20;
                    goto LAB_00060dc6;
                  }
                  if (bVar7) {
                    uVar17 = (uVar18 & 0xff00ff) * 5 + (uVar36 & 0xff00ff) * 3;
                    uVar34 = (uVar36 >> 8 & 0xff00ff) * 3 + (uVar18 >> 8 & 0xff00ff) * 5;
LAB_00062140:
                    local_fc[iVar25 + 1] = uVar17 >> 3 & 0xff00ff | (uVar34 & 0x7f807f8) << 5;
                  }
                  else if ((((uVar13 == 0xb) || ((uVar55 | uVar43 | uVar53 | uVar27 | uVar42) == 10)
                            ) || ((uVar50 | uVar43 | uVar27 | uVar54) == 0xb)) ||
                          ((((uVar34 | uVar55 | uVar43 | uVar27 | uVar54 | uVar42) == 10 ||
                            ((uVar55 | uVar43 | uVar53 | uVar27 | uVar54) == 10)) ||
                           ((uVar34 | uVar43 | uVar53 | uVar27 | uVar54 | uVar42) == 10)))) {
                    local_fc[iVar25 + 1] =
                         (uVar33 & 0xff00ff) + (uVar36 & 0xff00ff) >> 1 & 0xff00ff |
                         ((uVar36 >> 8 & 0xff00ff) + (uVar33 >> 8 & 0xff00ff)) * 0x80 & 0xff00ff00;
                  }
                  else {
                    if (bVar3) {
                      uVar17 = (uVar18 & 0xff00ff) * 5 + (uVar26 & 0xff00ff) * 3;
                      uVar34 = (uVar26 >> 8 & 0xff00ff) * 3 + (uVar18 >> 8 & 0xff00ff) * 5;
                      goto LAB_00062140;
                    }
                    local_fc[iVar25 + 1] =
                         (uVar36 & 0xff00ff) + (uVar33 & 0xff00ff) + (uVar18 & 0xff00ff) * 2 >> 2 &
                         0xff00ff |
                         ((uVar18 >> 7 & 0x1fe01fe) + (uVar33 >> 8 & 0xff00ff) +
                         (uVar36 >> 8 & 0xff00ff)) * 0x40 & 0xff00ff00;
                  }
                }
                else {
                  uVar34 = (uVar18 & 0xff00ff) * 3 + (uVar36 & 0xff00ff) >> 2;
                  uVar17 = ((uVar18 >> 8 & 0xff00ff) * 3 + (uVar36 >> 8 & 0xff00ff)) * 0x40;
LAB_00060dc6:
                  local_fc[iVar25 + 1] = uVar34 & 0xff00ff | uVar17 & 0xff00ff00;
                }
LAB_0006045a:
                if ((!bVar2) && (uVar38 != 0x2f)) {
LAB_0005fd60:
                  if (uVar14 == 0 && uVar35 == 0) {
                    local_fc[iVar25] =
                         ((uVar18 >> 8 & 0xff00ff) * 5 + (uVar33 >> 8 & 0xff00ff) +
                         (uVar36 >> 8 & 0xff00ff) * 2) * 0x20 & 0xff00ff00 |
                         (uVar18 & 0xff00ff) * 5 + (uVar33 & 0xff00ff) + (uVar36 & 0xff00ff) * 2 >>
                         3 & 0xff00ff;
                    if (!bVar4) goto LAB_0005fdbe;
                  }
                  else {
                    if (local_b8 == 8) {
                      iVar16 = (uVar18 >> 8 & 0xff00ff) * 5 + (uVar36 >> 8 & 0xff00ff) * 2;
                      uVar34 = uVar26 >> 8 & 0xff00ff;
                      iVar56 = (uVar18 & 0xff00ff) * 5 + (uVar36 & 0xff00ff) * 2;
                      uVar17 = uVar26 & 0xff00ff;
                    }
                    else {
                      if (local_b8 != 9) {
                        if (uVar57 != 0x37 && uVar47 != 0x13) {
                          if (uVar48 != 0) {
                            local_fc[iVar25] =
                                 ((uVar33 >> 8 & 0xff00ff) +
                                 (uVar18 >> 8 & 0xff00ff) + (uVar36 >> 7 & 0x1fe01fe)) * 0x40 &
                                 0xff00ff00 |
                                 (uVar33 & 0xff00ff) + (uVar18 & 0xff00ff) + (uVar36 & 0xff00ff) * 2
                                 >> 2 & 0xff00ff;
                            goto LAB_0005fe7a;
                          }
                          if (uVar58 != 0) {
                            local_fc[iVar25] =
                                 (uVar36 & 0xff00ff) * 5 + (uVar33 & 0xff00ff) * 3 >> 3 & 0xff00ff |
                                 ((uVar33 >> 8 & 0xff00ff) * 3 + (uVar36 >> 8 & 0xff00ff) * 5) *
                                 0x20 & 0xff00ff00;
                            goto LAB_0005fe7a;
                          }
                          if (bVar6) {
                            uVar17 = ((uVar18 >> 8 & 0xff00ff) * 7 + (uVar33 >> 8 & 0xff00ff)) *
                                     0x20;
                            uVar34 = (uVar33 & 0xff00ff) + (uVar18 & 0xff00ff) * 7 >> 3;
LAB_00062ed2:
                            local_fc[iVar25] = uVar34 & 0xff00ff | uVar17 & 0xff00ff00;
                            goto LAB_0005fe7a;
                          }
                          uVar17 = uVar19 | uVar53 | uVar27 | uVar54;
                          if ((((uVar17 == 0x62) ||
                               ((uVar50 | uVar53 | uVar27 | uVar54 | uVar42) == 0x66)) ||
                              (uVar17 == 0xf2 ||
                               (uVar50 | uVar55 | uVar27 | uVar54 | uVar42) == 0x36)) ||
                             (uVar17 = uVar19 | uVar53 | uVar27 | uVar42,
                             local_b8 == 2 || (uVar17 == 0x16 || uVar17 == 0xd6))) {
                            uVar17 = ((uVar18 >> 8 & 0xff00ff) * 3 + (uVar26 >> 8 & 0xff00ff)) *
                                     0x40;
                            uVar34 = (uVar26 & 0xff00ff) + (uVar18 & 0xff00ff) * 3 >> 2;
                            goto LAB_00062ed2;
                          }
                          if (bVar9) {
                            uVar17 = ((uVar18 >> 8 & 0xff00ff) + (uVar36 >> 8 & 0xff00ff)) * 0x80;
                            uVar34 = (uVar18 & 0xff00ff) + (uVar36 & 0xff00ff) >> 1;
                          }
                          else {
                            uVar17 = ((uVar18 >> 8 & 0xff00ff) * 3 + (uVar36 >> 8 & 0xff00ff)) *
                                     0x40;
                            uVar34 = (uVar18 & 0xff00ff) * 3 + (uVar36 & 0xff00ff) >> 2;
                          }
                          local_fc[iVar25] = uVar34 & 0xff00ff | uVar17 & 0xff00ff00;
                          if (bVar4) goto LAB_0005fe94;
                          goto LAB_000609d6;
                        }
                        local_fc[iVar25] =
                             ((uVar18 >> 8 & 0xff00ff) + (uVar36 >> 8 & 0xff00ff) * 3) * 0x40 &
                             0xff00ff00 |
                             (uVar36 & 0xff00ff) * 3 + (uVar18 & 0xff00ff) >> 2 & 0xff00ff;
LAB_0005fe7a:
                        if (!bVar4) goto LAB_000609ce;
                        goto LAB_0005fe94;
                      }
                      iVar16 = (uVar18 >> 8 & 0xff00ff) * 5;
                      iVar56 = (uVar36 & 0xff00ff) * 3;
                      uVar17 = (uVar18 & 0xff00ff) * 5;
                      uVar34 = (uVar36 >> 8 & 0xff00ff) * 3;
                    }
                    local_fc[iVar25] =
                         (uVar34 + iVar16) * 0x20 & 0xff00ff00 | uVar17 + iVar56 >> 3 & 0xff00ff;
                    if (!bVar4) goto LAB_00061364;
                  }
LAB_0005fe94:
                  local_e4 = uVar18 >> 8;
                  uVar34 = uVar36 >> 8 & 0xff00ff;
                  local_b4 = (uVar18 & 0xff00ff) * 7;
                  iVar16 = (local_e4 & 0xff00ff) * 7;
                  goto LAB_0005d6ee;
                }
              }
            }
            local_fc[iVar25] = uVar18;
LAB_0005ee42:
            local_fc[1] = uVar18;
          }
LAB_0005d70a:
          if ((local_dc == 0x2b) ||
             (local_dc == 0xf ||
              ((uVar52 | uVar43 | uVar53 | uVar27 | uVar54 | uVar42) == 0xab || iVar29 == 0))) {
            uVar34 = *(uint *)(iVar51 + (uVar33 & 0xffffff) * 4);
            uVar17 = *(uint *)(iVar51 + (uVar36 & 0xffffff) * 4);
            iVar16 = (uVar34 & 0xff0000) - (uVar17 & 0xff0000);
            if (iVar16 < 0) {
              iVar16 = -iVar16;
            }
            if (iVar16 < 0x300001) {
              iVar16 = (uVar34 & 0xff00) - (uVar17 & 0xff00);
              if (iVar16 < 0) {
                iVar16 = -iVar16;
              }
              if (iVar16 < 0x701) {
                iVar16 = (uVar34 & 0xff) - (uVar17 & 0xff);
                if (iVar16 < 0) {
                  iVar16 = -iVar16;
                }
                if (iVar16 < 7) goto LAB_0005d77e;
              }
            }
LAB_0005d928:
            *local_fc = uVar18;
          }
          else {
LAB_0005d77e:
            if (bVar1) {
LAB_0005f6a4:
              uVar17 = uVar18 >> 8 & 0xff00ff;
              uVar33 = uVar26;
            }
            else if (local_b8 == 3) {
              uVar17 = uVar18 >> 8 & 0xff00ff;
            }
            else {
              if (local_b8 != 9) {
                if ((uVar44 == 0x2a || uVar14 == 0 && uVar35 == 0) ||
                   (((uVar52 | uVar43 | uVar53 | uVar27 | uVar54 | uVar42) == 0xab || iVar29 == 0)
                    || uVar44 - 0xe == 0)) {
                  *local_fc = ((uVar18 >> 8 & 0xff00ff) * 6 + (uVar33 >> 8 & 0xff00ff) +
                              (uVar36 >> 8 & 0xff00ff)) * 0x20 & 0xff00ff00 |
                              (uVar18 & 0xff00ff) * 6 + (uVar33 & 0xff00ff) + (uVar36 & 0xff00ff) >>
                              3 & 0xff00ff;
                  goto LAB_0005d7e6;
                }
                if (!bVar3) goto LAB_0005d928;
                goto LAB_0005f6a4;
              }
              uVar17 = uVar18 >> 8 & 0xff00ff;
              uVar33 = uVar36;
            }
            *local_fc = (uVar17 * 7 + (uVar33 >> 8 & 0xff00ff)) * 0x20 & 0xff00ff00 |
                        (uVar18 & 0xff00ff) * 7 + (uVar33 & 0xff00ff) >> 3 & 0xff00ff;
          }
LAB_0005d7e6:
          local_e0 = local_e0 + 1;
          local_fc = local_fc + 4;
          local_100 = local_100 + 4;
          local_ec = local_ec + 4;
          local_e8 = local_e8 + 4;
          local_c0 = local_c0 + 1;
          puVar10 = local_f8;
        } while (iVar30 != local_e0);
      }
      local_4c = (uint *)((int)local_4c + iVar24);
      local_50 = local_50 + 1;
      local_48 = local_48 + iVar31;
    } while (local_50 < iVar11);
  }
  return 0;
}
