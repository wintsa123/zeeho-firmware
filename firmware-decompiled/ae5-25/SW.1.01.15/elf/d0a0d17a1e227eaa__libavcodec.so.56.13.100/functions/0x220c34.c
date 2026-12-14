// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_003e7d00、FUN_00220904、FUN_00220a44、FUN_00220628、memset，操作全局量 LAB_00220d36、LAB_00220dc6，根据条件分支处理，包含循环遍历。
// 名称：FUN_00220c34
// 地址：0x220c34
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00220c34(int *param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  short *psVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  uint *puVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined4 uVar16;
  char cVar17;
  undefined4 uVar18;
  void *pvVar19;
  uint uVar20;
  int *piVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  undefined *puVar26;
  int iVar27;
  uint uVar28;
  bool bVar29;
  uint local_70;
  uint local_6c;
  uint *local_68;
  uint local_64;
  int local_54;
  uint local_38;
  int local_34;
  int local_30;
  int local_2c [2];

  iVar2 = param_1[0x88];
  uVar3 = *(uint *)(iVar2 + 0x170c);
  uVar20 = uVar3 & 7;
  uVar13 = uVar3 >> 3;
  iVar6 = param_2 >> 1;
  if ((int)uVar3 < *(int *)(iVar2 + 0x1714)) {
    uVar3 = uVar3 + 1;
  }
  bVar1 = *(byte *)(*(int *)(iVar2 + 0x1704) + uVar13);
  *(uint *)(iVar2 + 0x170c) = uVar3;
  param_1[0x99] = param_2;
  param_1[0x9a] = param_3;
  param_1[8] = ((uint)bVar1 << uVar20 & 0xff) >> 7;
  param_1[0x98] = iVar6;
  iVar4 = FUN_003e7d00((param_2 >> 2) + 0x10000,iVar6);
  if (iVar6 < 5) {
    param_1[0x9b] = iVar6;
  }
  param_1[0x9c] = iVar4;
  if (iVar6 < 5) {
    param_1[0x9d] = iVar4;
  }
  else {
    iVar6 = iVar6 + (iVar6 + 3 >> 3);
    param_1[0x9b] = iVar6;
    iVar6 = FUN_003e7d00((iVar6 >> 1) + 0x10000);
    param_1[0x9d] = iVar6;
  }
  uVar3 = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[4] = 0;
  *param_1 = 0;
  param_1[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(iVar2 + 0x1570) = 0;
  *(undefined4 *)(iVar2 + 0x1574) = 0;
  *(undefined4 *)(iVar2 + 0x10b0) = 0;
  if (*(int *)(iVar2 + 0x2c8) < 1) {
    uVar18 = 0;
    iVar6 = -1;
    uVar16 = 0;
  }
  else {
    iVar6 = *(int *)(iVar2 + 0x2c4);
    piVar8 = (int *)(iVar2 + 0x10f0);
    piVar9 = (int *)(iVar2 + 0x10f4);
    piVar10 = (int *)(iVar2 + 0x10f8);
    puVar11 = (uint *)(iVar2 + 0x10ac);
LAB_00220d36:
    do {
      piVar21 = *(int **)(iVar2 + 0x640);
      iVar24 = piVar21[1];
      local_54 = *(int *)(iVar2 + 0x2cc) * ((int)uVar3 >> 1);
      iVar22 = piVar21[2];
      iVar4 = piVar21[9] * (uVar3 & 0xfffffffe) * 4;
      *piVar8 = *piVar21 + piVar21[8] * uVar3 * 8;
      *piVar9 = iVar24 + iVar4;
      *piVar10 = iVar4 + iVar22;
      *puVar11 = 0;
      if (0 < iVar6) {
        do {
          iVar6 = param_1[0x88];
          uVar13 = *(uint *)(iVar6 + 0x10ac);
          uVar20 = *(uint *)(iVar6 + 0x10b0);
          uVar3 = (uint)(uVar13 == 0);
          if (uVar20 == 0) {
            uVar3 = uVar3 | 2;
            uVar28 = uVar3;
            if (*(int *)(iVar6 + 0x2c4) * 2 + -1 <= (int)uVar13) {
LAB_00220dc6:
              uVar28 = uVar3 | 4;
            }
            param_1[0x9e] = uVar28;
            if (uVar3 == 2) {
              bVar1 = *(byte *)(param_1[9] + uVar13 * 2 + -2);
              param_1[0xa3] = 2;
              param_1[0xa4] = (uint)(bVar1 >> 2);
            }
            else if (uVar3 == 3) {
              param_1[0xa3] = 0;
              param_1[0xa4] = 0x10;
            }
            else {
              bVar29 = uVar3 == 1;
              uVar3 = uVar28;
              if (bVar29) goto LAB_00221086;
LAB_00220de0:
              iVar4 = param_1[9];
              iVar22 = uVar13 * 2 + -2;
              uVar28 = uVar20 & 1 ^ 1;
              uVar23 = (uint)*(byte *)(uVar13 * 2 + iVar4 + uVar28);
              uVar5 = (uint)*(byte *)((uVar20 & 1) + iVar4 + iVar22);
              uVar25 = (uint)*(byte *)(iVar4 + uVar28 + iVar22);
              uVar28 = uVar23;
              if (uVar5 <= uVar23) {
                uVar28 = uVar5;
              }
              if (((uVar13 & uVar20) != 0) && (uVar25 <= uVar28)) {
                uVar28 = uVar25;
              }
              param_1[0xa4] = (int)uVar28 >> 2;
              uVar13 = 0xffeaf4c4U >> ((uVar23 & 3) + (uVar5 & 3) * 4) * 2 & 3;
              uVar28 = uVar3;
              if (uVar13 == 3) {
                iVar4 = (uVar25 & 3) * 2;
                if (0xc < param_1[0x98]) {
                  iVar4 = iVar4 + 8;
                }
                param_1[0xa3] = 0xffead8 >> iVar4 & 3;
              }
              else {
                param_1[0xa3] = uVar13;
              }
            }
          }
          else {
            if (*(int *)(iVar6 + 0x2c4) * 2 + -1 <= (int)uVar13) goto LAB_00220dc6;
            param_1[0x9e] = uVar3;
            if (uVar3 != 1) goto LAB_00220de0;
LAB_00221086:
            bVar1 = *(byte *)(param_1[9] + (~uVar20 & 1));
            param_1[0xa3] = 1;
            param_1[0xa4] = (uint)(bVar1 >> 2);
            uVar28 = uVar3;
          }
          iVar4 = 0x220e77;
          (*(code *)param_1[0x97])
                    (*(undefined4 *)(iVar6 + 0x10f0),*(undefined4 *)(iVar6 + 0x778),
                     *(undefined4 *)(*(int *)(iVar6 + 0x640) + 0x20),&local_30,local_2c,uVar28);
          iVar6 = param_1[0x98];
          param_1[0x9f] = 0;
          if ((local_30 < 3 || local_30 < iVar6) && (param_1[0xa3] = 0, local_30 < 3)) {
            param_1[0x9f] = 1;
            local_2c[0] = local_2c[0] + 9;
            param_1[0xa0] = local_2c[0] * 0x1af3 >> 0x11;
          }
          if (iVar6 * 2 <= local_30) {
            puVar26 = (undefined *)param_1[4];
            iVar22 = param_1[0x88];
            if (puVar26 == (undefined *)0x0) {
              iVar24 = *(int *)(iVar22 + 0x1704);
              uVar3 = *(uint *)(iVar22 + 0x170c);
              if (iVar6 < 0xd) {
                iVar15 = 2;
              }
              else {
                iVar15 = 1;
              }
              uVar13 = *(uint *)(iVar22 + 0x1714);
              if (iVar6 < 0xd) {
                iVar27 = 0x1e;
              }
              else {
                iVar27 = 0x1f;
              }
              uVar28 = *(uint *)(iVar24 + (uVar3 >> 3));
              uVar20 = iVar15 + uVar3;
              if (uVar13 <= iVar15 + uVar3) {
                uVar20 = uVar13;
              }
              *(uint *)(iVar22 + 0x170c) = uVar20;
              if (iVar6 < 0xd) {
                iVar4 = 4;
              }
              if (0xc < iVar6) {
                iVar4 = 0;
              }
              puVar26 = &DAT_006ec0ec +
                        ((((uVar28 << 0x18 | (uVar28 >> 8 & 0xff) << 0x10 |
                            (uVar28 >> 0x10 & 0xff) << 8 | uVar28 >> 0x18) << (uVar3 & 7)) >> iVar27
                         ) + iVar4) * 0x10;
              param_1[4] = (int)puVar26;
            }
            else {
              iVar24 = *(int *)(iVar22 + 0x1704);
              uVar20 = *(uint *)(iVar22 + 0x170c);
              uVar13 = *(uint *)(iVar22 + 0x1714);
            }
            uVar3 = *(uint *)(iVar24 + (uVar20 >> 3));
            uVar3 = ((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                     uVar3 >> 0x18) << (uVar20 & 7)) >> 0x19;
            iVar6 = (int)*(short *)(*(int *)(puVar26 + 4) + uVar3 * 4);
            uVar20 = uVar20 + (int)*(short *)(*(int *)(puVar26 + 4) + uVar3 * 4 + 2);
            if (uVar20 <= uVar13) {
              uVar13 = uVar20;
            }
            *(uint *)(iVar22 + 0x170c) = uVar13;
            param_1[0xa1] = iVar6;
            if (-1 < iVar6) {
              param_1[0xa3] = (uint)(byte)(&UNK_0045877c)[iVar6 + param_1[0xa3] * 0xc];
              goto LAB_00220ef2;
            }
LAB_00221b16:
            uVar16 = *(undefined4 *)(iVar2 + 0x1570);
            uVar18 = *(undefined4 *)(iVar2 + 0x1574);
            iVar6 = (*(int *)(iVar2 + 0x10b0) >> 1) + -1;
            goto LAB_00221b30;
          }
          if ((param_1[0x9e] & 3U) == 0) {
            if (param_1[0xa3] == 1) {
              param_1[0xa3] = 0xb;
            }
            else if (param_1[0xa3] == 2) {
              param_1[0xa3] = 10;
            }
          }
          else {
            param_1[0xa3] = 0;
          }
          iVar22 = param_1[0x88];
          param_1[0xa1] = 0;
LAB_00220ef2:
          puVar14 = (undefined4 *)(iVar22 + 0x17e4);
          (**(code **)(iVar22 + 0x7e8))(*(undefined4 *)(iVar22 + 0x17e4));
          iVar6 = FUN_00220904(param_1,param_1[0xa4] != 0,local_2c,&local_38);
          if (iVar6 != 0) goto LAB_00221b16;
          if (local_38 == 0) {
            local_70 = param_1[8];
            if (param_1[0xa1] < 3) {
              local_70 = local_38;
LAB_00221516:
              local_6c = param_1[0xa4];
              iVar6 = 1;
              if ((int)local_6c < 2) {
                iVar4 = 3;
                local_6c = 0x40;
              }
              else {
                iVar4 = 2;
              }
              iVar24 = param_1[iVar4];
            }
            else {
              if (param_1[0xa1] < 5) goto LAB_00221516;
              local_6c = 0x40;
              iVar24 = *param_1;
              iVar6 = 0;
              iVar4 = 0;
            }
            if (iVar24 == 0) {
              iVar24 = param_1[0x88];
              uVar13 = *(uint *)(iVar24 + 0x170c);
              uVar20 = *(uint *)(*(int *)(iVar24 + 0x1704) + (uVar13 >> 3));
              uVar3 = uVar13 + 3;
              if (*(uint *)(iVar24 + 0x1714) <= uVar13 + 3) {
                uVar3 = *(uint *)(iVar24 + 0x1714);
              }
              iVar15 = param_1[0x98];
              *(uint *)(iVar24 + 0x170c) = uVar3;
              if (iVar15 < 0xd) {
                iVar24 = 2;
              }
              else {
                iVar24 = 0;
              }
              param_1[iVar4] =
                   (int)(&DAT_006ebeec +
                        ((((uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 |
                            (uVar20 >> 0x10 & 0xff) << 8 | uVar20 >> 0x18) << (uVar13 & 7)) >> 0x1d)
                        + (iVar24 + iVar6) * 8) * 0x10);
            }
            uVar13 = 1;
            uVar3 = param_1[0xa3];
            iVar6 = 0;
            while( true ) {
              FUN_00220a44(param_1,iVar4,&local_34,&local_30,&local_38);
              iVar6 = iVar6 + local_34 + 1;
              if (0x3f < iVar6) goto LAB_00221b16;
              iVar15 = param_1[0x99];
              iVar24 = param_1[0x9a];
              uVar28 = *(uint *)(iVar22 + 0x170c);
              uVar20 = (int)(((uint)*(byte *)(*(int *)(iVar22 + 0x1704) + (uVar28 >> 3)) <<
                             (uVar28 & 7)) << 0x18) >> 0x1f;
              if ((int)uVar28 < *(int *)(iVar22 + 0x1714)) {
                uVar28 = uVar28 + 1;
              }
              *(uint *)(iVar22 + 0x170c) = uVar28;
              local_30 = (local_30 * iVar15 + iVar15 + iVar24 ^ uVar20) - uVar20;
              if (local_70 != 0) {
                local_30 = local_30 * *(short *)(&DAT_004587a0 + iVar6 * 2) >> 8;
              }
              psVar7 = (short *)*puVar14;
              psVar7[*(byte *)((int)param_1 +
                              iVar6 + (0x928548 >> ((uVar3 & 0x7f) << 1) & 3U) * 0x84 + 0x2c)] =
                   (short)local_30;
              if (local_38 != 0) break;
              uVar13 = uVar13 + 1;
              if (((int)local_6c <= (int)uVar13) && (iVar4 = 3, param_1[3] == 0)) {
                iVar24 = param_1[0x88];
                if (param_1[0x98] < 0xd) {
                  iVar15 = 0x18;
                }
                else {
                  iVar15 = 8;
                }
                uVar5 = *(uint *)(iVar24 + 0x170c);
                uVar28 = *(uint *)(*(int *)(iVar24 + 0x1704) + (uVar5 >> 3));
                uVar20 = *(uint *)(iVar24 + 0x1714);
                if (uVar5 + 3 <= *(uint *)(iVar24 + 0x1714)) {
                  uVar20 = uVar5 + 3;
                }
                *(uint *)(iVar24 + 0x170c) = uVar20;
                param_1[3] = (int)(&DAT_006ebeec +
                                  (iVar15 + (((uVar28 << 0x18 | (uVar28 >> 8 & 0xff) << 0x10 |
                                               (uVar28 >> 0x10 & 0xff) << 8 | uVar28 >> 0x18) <<
                                             (uVar5 & 7)) >> 0x1d)) * 0x10);
              }
            }
            *(int *)(iVar22 + 0x10) = iVar6;
            cVar17 = (char)((uVar13 & 0x3f) << 2);
            bVar29 = false;
LAB_002210c2:
            *psVar7 = (short)param_1[0x98] * (short)local_2c[0];
            if (((2 < local_2c[0] + 1U) && ((param_1[0x9e] & 3U) != 3)) &&
               ((0x6a017c >> ((param_1[0xa3] & 0x7fU) << 1) & 3U) != 3)) {
              FUN_00220628(param_1);
            }
            if (param_1[0x9f] == 0) {
              (*(code *)param_1[param_1[0xa3] + 0x8b])
                        (*(undefined4 *)(iVar22 + 0x778),*(undefined4 *)(iVar22 + 0x10f0),
                         *(undefined4 *)(*(int *)(iVar22 + 0x640) + 0x20));
            }
            else {
              bVar1 = *(byte *)(param_1 + 0xa0);
              iVar4 = 8;
              iVar6 = *(int *)(*(int *)(iVar22 + 0x640) + 0x20);
              pvVar19 = *(void **)(iVar22 + 0x10f0);
              do {
                memset(pvVar19,(uint)bVar1,8);
                iVar4 = iVar4 + -1;
                pvVar19 = (void *)((int)pvVar19 + iVar6);
              } while (iVar4 != 0);
            }
            if (!bVar29) {
              (*(code *)param_1[0x6d])
                        (*(undefined4 *)(iVar22 + 0x10f0),
                         *(undefined4 *)(*(int *)(iVar22 + 0x640) + 0x20),*puVar14);
            }
          }
          else {
            iVar6 = param_1[0x9f];
            *(undefined4 *)(iVar22 + 0x10) = 0;
            if ((iVar6 == 0) || (2 < local_2c[0] + 1U)) {
              cVar17 = '\0';
              bVar29 = local_2c[0] == 0;
              psVar7 = (short *)*puVar14;
              goto LAB_002210c2;
            }
            iVar6 = 8;
            local_2c[0] = local_2c[0] + (param_1[0xa0] * param_1[0x9c] + 0x1000 >> 0xd);
            uVar3 = local_2c[0] * param_1[0x98] + 4 >> 3;
            if ((uVar3 & 0xffffff00) != 0) {
              uVar3 = (int)-uVar3 >> 0x1f;
            }
            iVar4 = *(int *)(*(int *)(iVar22 + 0x640) + 0x20);
            pvVar19 = *(void **)(iVar22 + 0x10f0);
            do {
              memset(pvVar19,uVar3 & 0xff,8);
              iVar6 = iVar6 + -1;
              pvVar19 = (void *)((int)pvVar19 + iVar4);
            } while (iVar6 != 0);
            cVar17 = '\0';
            bVar29 = false;
          }
          if (param_1[0xa3] == 4) {
            cVar17 = cVar17 + '\x01';
          }
          if (param_1[0xa3] == 8) {
            cVar17 = cVar17 + '\x02';
          }
          *(char *)(param_1[9] + *(int *)(param_1[0x88] + 0x10ac) * 2 +
                   (*(uint *)(param_1[0x88] + 0x10b0) & 1)) = cVar17;
          if (*(int *)(iVar22 + 0x15f4) != 0) {
            iVar6 = param_1[0x9e];
            uVar16 = *(undefined4 *)(iVar22 + 0x10f0);
            uVar18 = *(undefined4 *)(*(int *)(iVar22 + 0x640) + 0x20);
            if (iVar6 << 0x1e < 0) {
LAB_002211bc:
              if (-1 < iVar6 << 0x1f) {
                if (bVar29) {
                  uVar3 = param_1[0xa3];
                  goto LAB_00221b02;
                }
                goto LAB_002211c8;
              }
            }
            else {
              if ((!bVar29) || (uVar3 = param_1[0xa3], (uVar3 & 0xfffffffb) != 0)) {
                (*(code *)param_1[0x8a])(uVar16,uVar18,param_1[0x98]);
                iVar6 = param_1[0x9e];
                goto LAB_002211bc;
              }
              if (iVar6 << 0x1f < 0) goto LAB_002211d6;
LAB_00221b02:
              if ((uVar3 & 0xfffffff7) != 0) {
LAB_002211c8:
                (*(code *)param_1[0x89])(uVar16,uVar18,param_1[0x98]);
              }
            }
          }
LAB_002211d6:
          uVar3 = *puVar11;
          uVar13 = *(uint *)(iVar2 + 0x10b0) & uVar3 & 1;
          if (uVar13 != 0) {
            iVar6 = param_1[0x88];
            iVar22 = *(int *)(iVar6 + 0x10ac);
            uVar3 = (uint)(iVar22 >> 1 == 0);
            iVar4 = *(int *)(iVar6 + 0x2c4) * 2 + -1;
            if (*(int *)(iVar6 + 0x10b0) >> 1 == 0) {
              if (iVar22 < iVar4) {
                uVar3 = uVar3 | 2;
                param_1[0xa1] = 0;
                param_1[0x9e] = uVar3;
              }
              else {
                uVar3 = uVar3 | 6;
                param_1[0xa1] = 0;
                param_1[0x9e] = uVar3;
              }
LAB_002215a6:
              iVar4 = 4 << (0xcc >> uVar3 & 1U);
            }
            else {
              if (iVar4 <= iVar22) {
                uVar3 = uVar3 | 4;
              }
              param_1[0xa1] = 0;
              param_1[0x9e] = uVar3;
              if (iVar22 >> 1 == 0) goto LAB_002215a6;
              iVar4 = (*(byte *)(param_1[9] + iVar22 * 2 + -2) & 3) << 2;
            }
            uVar16 = *(undefined4 *)(iVar6 + 0x10f4);
            uVar18 = *(undefined4 *)(iVar6 + 0x778);
            uVar12 = *(undefined4 *)(*(int *)(iVar6 + 0x640) + 0x24);
            param_1[0xa2] = iVar4;
            (*(code *)param_1[0x97])(uVar16,uVar18,uVar12,&local_30,local_2c,uVar3);
            param_1[0x9f] = 0;
            param_1[0xa3] = param_1[0xa2];
            if ((local_30 < 3 || local_30 < param_1[0x9b]) && (param_1[0xa3] = 0, local_30 < 3)) {
              param_1[0x9f] = 1;
              param_1[0xa0] = (local_2c[0] + 9) * 0x1af3 >> 0x11;
            }
            iVar4 = param_1[0x88];
            (**(code **)(iVar4 + 0x7e8))(*(undefined4 *)(iVar4 + 0x17e4));
            iVar6 = FUN_00220904(param_1,2,local_2c,&local_38);
            if (iVar6 != 0) goto LAB_00221b16;
            local_64 = local_38;
            if (local_38 == 0) {
              iVar6 = param_1[8];
              if (param_1[1] == 0) {
                iVar22 = param_1[0x88];
                iVar24 = param_1[0x98];
                uVar28 = *(uint *)(iVar22 + 0x170c);
                uVar20 = *(uint *)(*(int *)(iVar22 + 0x1704) + (uVar28 >> 3));
                uVar3 = uVar28 + 3;
                if (*(uint *)(iVar22 + 0x1714) <= uVar28 + 3) {
                  uVar3 = *(uint *)(iVar22 + 0x1714);
                }
                *(uint *)(iVar22 + 0x170c) = uVar3;
                if (iVar24 < 0xd) {
                  iVar22 = 0x10;
                }
                else {
                  iVar22 = 0;
                }
                param_1[1] = (int)(&DAT_006ebeec +
                                  (iVar22 + (((uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 |
                                               (uVar20 >> 0x10 & 0xff) << 8 | uVar20 >> 0x18) <<
                                             (uVar28 & 7)) >> 0x1d)) * 0x10);
              }
              uVar28 = param_1[0xa3];
              iVar22 = 0;
              uVar3 = uVar13;
              uVar20 = uVar13;
              while( true ) {
                uVar3 = uVar3 + 1;
                FUN_00220a44(param_1,uVar20,&local_34,&local_30,&local_38);
                iVar22 = iVar22 + local_34 + 1;
                if (0x3f < iVar22) goto LAB_00221b16;
                iVar15 = param_1[0x99];
                iVar24 = param_1[0x9a];
                uVar23 = *(uint *)(iVar4 + 0x170c);
                uVar5 = (int)(((uint)*(byte *)(*(int *)(iVar4 + 0x1704) + (uVar23 >> 3)) <<
                              (uVar23 & 7)) << 0x18) >> 0x1f;
                if ((int)uVar23 < *(int *)(iVar4 + 0x1714)) {
                  uVar23 = uVar23 + 1;
                }
                *(uint *)(iVar4 + 0x170c) = uVar23;
                local_30 = (uVar5 ^ local_30 * iVar15 + iVar15 + iVar24) - uVar5;
                if (iVar6 != 0) {
                  local_30 = local_30 * *(short *)(&DAT_004587a0 + iVar22 * 2) >> 8;
                }
                psVar7 = *(short **)(iVar4 + 0x17e4);
                psVar7[*(byte *)((int)param_1 +
                                (0x928548 >> ((uVar28 & 0x7f) << 1) & 3U) * 0x84 + 0x2c + iVar22)] =
                     (short)local_30;
                if (local_38 != 0) break;
                if ((0x3f < (int)uVar3) && (uVar20 = 3, param_1[3] == 0)) {
                  iVar24 = param_1[0x88];
                  if (param_1[0x98] < 0xd) {
                    iVar15 = 0x18;
                  }
                  else {
                    iVar15 = 8;
                  }
                  uVar25 = *(uint *)(iVar24 + 0x170c);
                  uVar23 = *(uint *)(*(int *)(iVar24 + 0x1704) + (uVar25 >> 3));
                  uVar5 = *(uint *)(iVar24 + 0x1714);
                  if (uVar25 + 3 <= *(uint *)(iVar24 + 0x1714)) {
                    uVar5 = uVar25 + 3;
                  }
                  *(uint *)(iVar24 + 0x170c) = uVar5;
                  param_1[3] = (int)(&DAT_006ebeec +
                                    (iVar15 + (((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 |
                                                 (uVar23 >> 0x10 & 0xff) << 8 | uVar23 >> 0x18) <<
                                               (uVar25 & 7)) >> 0x1d)) * 0x10);
                }
              }
              *(int *)(iVar4 + 0x10) = iVar22;
LAB_002215dc:
              *psVar7 = (short)param_1[0x9b] * (short)local_2c[0];
              if (((2 < local_2c[0] + 1U) && ((param_1[0x9e] & 3U) != 3)) &&
                 ((0x6a017c >> ((param_1[0xa3] & 0x7fU) << 1) & 3U) != 3)) {
                FUN_00220628(param_1);
              }
              if (param_1[0x9f] == 0) {
                (*(code *)param_1[param_1[0xa3] + 0x8b])
                          (*(undefined4 *)(iVar4 + 0x778),*(undefined4 *)(iVar4 + 0x10f4),
                           *(undefined4 *)(*(int *)(iVar4 + 0x640) + 0x24));
              }
              else {
                bVar1 = *(byte *)(param_1 + 0xa0);
                iVar6 = 8;
                iVar22 = *(int *)(*(int *)(iVar4 + 0x640) + 0x24);
                pvVar19 = *(void **)(iVar4 + 0x10f4);
                do {
                  memset(pvVar19,(uint)bVar1,8);
                  iVar6 = iVar6 + -1;
                  pvVar19 = (void *)((int)pvVar19 + iVar22);
                } while (iVar6 != 0);
              }
              if (local_64 == 0) {
                (*(code *)param_1[0x6d])
                          (*(undefined4 *)(iVar4 + 0x10f4),
                           *(undefined4 *)(*(int *)(iVar4 + 0x640) + 0x24),
                           *(undefined4 *)(iVar4 + 0x17e4));
              }
            }
            else {
              iVar6 = param_1[0x9f];
              *(undefined4 *)(iVar4 + 0x10) = 0;
              if ((iVar6 == 0) || (2 < local_2c[0] + 1U)) {
                psVar7 = *(short **)(iVar4 + 0x17e4);
                local_64 = (uint)(local_2c[0] == 0);
                goto LAB_002215dc;
              }
              iVar6 = 8;
              local_2c[0] = local_2c[0] + (param_1[0xa0] * param_1[0x9d] + 0x1000 >> 0xd);
              uVar3 = local_2c[0] * param_1[0x9b] + 4 >> 3;
              if ((uVar3 & 0xffffff00) != 0) {
                uVar3 = (int)-uVar3 >> 0x1f;
              }
              iVar22 = *(int *)(*(int *)(iVar4 + 0x640) + 0x24);
              pvVar19 = *(void **)(iVar4 + 0x10f4);
              do {
                memset(pvVar19,uVar3 & 0xff,8);
                iVar6 = iVar6 + -1;
                pvVar19 = (void *)((int)pvVar19 + iVar22);
              } while (iVar6 != 0);
              local_64 = 0;
            }
            if (*(int *)(iVar4 + 0x15f4) == 0) {
              iVar6 = param_1[0x9e];
            }
            else {
              iVar6 = param_1[0x9e];
              uVar16 = *(undefined4 *)(iVar4 + 0x10f4);
              uVar18 = *(undefined4 *)(*(int *)(iVar4 + 0x640) + 0x24);
              if (iVar6 << 0x1e < 0) {
LAB_0022169c:
                if (-1 < iVar6 << 0x1f) {
                  if (local_64 != 0) {
                    uVar3 = param_1[0xa3];
                    goto LAB_00221c1a;
                  }
                  goto LAB_002216a8;
                }
              }
              else {
                if ((local_64 == 0) || (uVar3 = param_1[0xa3], (uVar3 & 0xfffffffb) != 0)) {
                  (*(code *)param_1[0x8a])(uVar16,uVar18,param_1[0x98]);
                  iVar6 = param_1[0x9e];
                  goto LAB_0022169c;
                }
                if (iVar6 << 0x1f < 0) goto LAB_002216ba;
LAB_00221c1a:
                if ((uVar3 & 0xfffffff7) != 0) {
LAB_002216a8:
                  (*(code *)param_1[0x89])(uVar16,uVar18,param_1[0x98]);
                  iVar6 = param_1[0x9e];
                }
              }
            }
LAB_002216ba:
            iVar4 = param_1[0x88];
            (*(code *)param_1[0x97])
                      (*(undefined4 *)(iVar4 + 0x10f8),*(undefined4 *)(iVar4 + 0x778),
                       *(undefined4 *)(*(int *)(iVar4 + 0x640) + 0x24),&local_30,local_2c,iVar6);
            param_1[0x9f] = 0;
            param_1[0xa3] = param_1[0xa2];
            if ((local_30 < 3 || local_30 < param_1[0x9b]) && (param_1[0xa3] = 0, local_30 < 3)) {
              param_1[0x9f] = 1;
              param_1[0xa0] = (local_2c[0] + 9) * 0x1af3 >> 0x11;
            }
            iVar4 = param_1[0x88];
            (**(code **)(iVar4 + 0x7e8))(*(undefined4 *)(iVar4 + 0x17e4));
            iVar6 = FUN_00220904(param_1,2,local_2c,&local_38);
            if (iVar6 != 0) goto LAB_00221b16;
            local_6c = local_38;
            if (local_38 == 0) {
              iVar6 = param_1[8];
              if (param_1[1] == 0) {
                iVar22 = param_1[0x88];
                iVar24 = param_1[0x98];
                uVar28 = *(uint *)(iVar22 + 0x170c);
                uVar20 = *(uint *)(*(int *)(iVar22 + 0x1704) + (uVar28 >> 3));
                uVar3 = uVar28 + 3;
                if (*(uint *)(iVar22 + 0x1714) <= uVar28 + 3) {
                  uVar3 = *(uint *)(iVar22 + 0x1714);
                }
                *(uint *)(iVar22 + 0x170c) = uVar3;
                if (iVar24 < 0xd) {
                  iVar22 = 0x10;
                }
                else {
                  iVar22 = 0;
                }
                param_1[1] = (int)(&DAT_006ebeec +
                                  (iVar22 + (((uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 |
                                               (uVar20 >> 0x10 & 0xff) << 8 | uVar20 >> 0x18) <<
                                             (uVar28 & 7)) >> 0x1d)) * 0x10);
              }
              uVar20 = param_1[0xa3];
              iVar22 = 0;
              uVar3 = uVar13;
              while( true ) {
                uVar13 = uVar13 + 1;
                FUN_00220a44(param_1,uVar3,&local_34,&local_30,&local_38);
                iVar22 = iVar22 + local_34 + 1;
                if (0x3f < iVar22) goto LAB_00221b16;
                iVar15 = param_1[0x99];
                iVar24 = param_1[0x9a];
                uVar5 = *(uint *)(iVar4 + 0x170c);
                uVar28 = (int)(((uint)*(byte *)(*(int *)(iVar4 + 0x1704) + (uVar5 >> 3)) <<
                               (uVar5 & 7)) << 0x18) >> 0x1f;
                if ((int)uVar5 < *(int *)(iVar4 + 0x1714)) {
                  uVar5 = uVar5 + 1;
                }
                *(uint *)(iVar4 + 0x170c) = uVar5;
                local_30 = (uVar28 ^ local_30 * iVar15 + iVar15 + iVar24) - uVar28;
                if (iVar6 != 0) {
                  local_30 = local_30 * *(short *)(&DAT_004587a0 + iVar22 * 2) >> 8;
                }
                psVar7 = *(short **)(iVar4 + 0x17e4);
                psVar7[*(byte *)((int)param_1 +
                                iVar22 + (0x928548 >> ((uVar20 & 0x7f) << 1) & 3U) * 0x84 + 0x2c)] =
                     (short)local_30;
                if (local_38 != 0) break;
                if ((0x3f < (int)uVar13) && (uVar3 = 3, param_1[3] == 0)) {
                  iVar24 = param_1[0x88];
                  if (param_1[0x98] < 0xd) {
                    iVar15 = 0x18;
                  }
                  else {
                    iVar15 = 8;
                  }
                  uVar23 = *(uint *)(iVar24 + 0x170c);
                  uVar5 = *(uint *)(*(int *)(iVar24 + 0x1704) + (uVar23 >> 3));
                  uVar28 = *(uint *)(iVar24 + 0x1714);
                  if (uVar23 + 3 <= *(uint *)(iVar24 + 0x1714)) {
                    uVar28 = uVar23 + 3;
                  }
                  *(uint *)(iVar24 + 0x170c) = uVar28;
                  param_1[3] = (int)(&DAT_006ebeec +
                                    (iVar15 + (((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 |
                                                 (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18) <<
                                               (uVar23 & 7)) >> 0x1d)) * 0x10);
                }
              }
              *(int *)(iVar4 + 0x10) = iVar22;
LAB_002218c4:
              *psVar7 = (short)param_1[0x9b] * (short)local_2c[0];
              if (((2 < local_2c[0] + 1U) && ((param_1[0x9e] & 3U) != 3)) &&
                 ((0x6a017c >> ((param_1[0xa3] & 0x7fU) << 1) & 3U) != 3)) {
                FUN_00220628(param_1);
              }
              if (param_1[0x9f] == 0) {
                (*(code *)param_1[param_1[0xa3] + 0x8b])
                          (*(undefined4 *)(iVar4 + 0x778),*(undefined4 *)(iVar4 + 0x10f8),
                           *(undefined4 *)(*(int *)(iVar4 + 0x640) + 0x24));
              }
              else {
                bVar1 = *(byte *)(param_1 + 0xa0);
                iVar6 = 8;
                iVar22 = *(int *)(*(int *)(iVar4 + 0x640) + 0x24);
                pvVar19 = *(void **)(iVar4 + 0x10f8);
                do {
                  memset(pvVar19,(uint)bVar1,8);
                  iVar6 = iVar6 + -1;
                  pvVar19 = (void *)((int)pvVar19 + iVar22);
                } while (iVar6 != 0);
              }
              if (local_6c == 0) {
                (*(code *)param_1[0x6d])
                          (*(undefined4 *)(iVar4 + 0x10f8),
                           *(undefined4 *)(*(int *)(iVar4 + 0x640) + 0x24),
                           *(undefined4 *)(iVar4 + 0x17e4));
              }
            }
            else {
              iVar6 = param_1[0x9f];
              *(undefined4 *)(iVar4 + 0x10) = 0;
              if ((iVar6 == 0) || (2 < local_2c[0] + 1U)) {
                psVar7 = *(short **)(iVar4 + 0x17e4);
                local_6c = (uint)(local_2c[0] == 0);
                goto LAB_002218c4;
              }
              iVar6 = 8;
              local_2c[0] = local_2c[0] + (param_1[0xa0] * param_1[0x9d] + 0x1000 >> 0xd);
              uVar3 = local_2c[0] * param_1[0x9b] + 4 >> 3;
              if ((uVar3 & 0xffffff00) != 0) {
                uVar3 = (int)-uVar3 >> 0x1f;
              }
              iVar22 = *(int *)(*(int *)(iVar4 + 0x640) + 0x24);
              pvVar19 = *(void **)(iVar4 + 0x10f8);
              do {
                memset(pvVar19,uVar3 & 0xff,8);
                iVar6 = iVar6 + -1;
                pvVar19 = (void *)((int)pvVar19 + iVar22);
              } while (iVar6 != 0);
              local_6c = 0;
            }
            if (*(int *)(iVar4 + 0x15f4) != 0) {
              iVar6 = param_1[0x9e];
              uVar16 = *(undefined4 *)(iVar4 + 0x10f8);
              uVar18 = *(undefined4 *)(*(int *)(iVar4 + 0x640) + 0x24);
              if (iVar6 << 0x1e < 0) {
LAB_00221976:
                if (-1 < iVar6 << 0x1f) {
                  if (local_6c != 0) {
                    uVar3 = param_1[0xa3];
                    goto LAB_00221c2c;
                  }
                  goto LAB_00221982;
                }
              }
              else {
                if ((local_6c == 0) || (uVar3 = param_1[0xa3], (uVar3 & 0xfffffffb) != 0)) {
                  (*(code *)param_1[0x8a])(uVar16,uVar18,param_1[0x98]);
                  iVar6 = param_1[0x9e];
                  goto LAB_00221976;
                }
                if (iVar6 << 0x1f < 0) goto LAB_00221990;
LAB_00221c2c:
                if ((uVar3 & 0xfffffff7) != 0) {
LAB_00221982:
                  (*(code *)param_1[0x89])(uVar16,uVar18,param_1[0x98]);
                }
              }
            }
LAB_00221990:
            *piVar9 = *piVar9 + 8;
            *piVar10 = *piVar10 + 8;
            *(undefined1 *)(*(int *)(iVar2 + 0x768) + local_54) = 0;
            *(undefined1 *)(*(int *)(iVar2 + 0x76c) + local_54) = 1;
            *(char *)(*(int *)(iVar2 + 0x654) + local_54) = (char)param_1[0x98];
            local_54 = local_54 + 1;
            uVar3 = *puVar11;
          }
          iVar6 = *(int *)(iVar2 + 0x2c4);
          *piVar8 = *piVar8 + 8;
          *puVar11 = uVar3 + 1;
        } while ((int)(uVar3 + 1) < iVar6 * 2);
        uVar3 = *(uint *)(iVar2 + 0x10b0);
      }
      local_68 = (uint *)(iVar2 + 0x10b0);
      if ((int)(uVar3 << 0x1f) < 0) {
        FUN_00282244(iVar2,(uVar3 - 1) * 8,0x10);
        uVar3 = *local_68 + 1;
        *local_68 = uVar3;
        if (*(int *)(iVar2 + 0x2c8) * 2 <= (int)uVar3) break;
        iVar6 = *(int *)(iVar2 + 0x2c4);
        goto LAB_00220d36;
      }
      uVar3 = uVar3 + 1;
      *local_68 = uVar3;
    } while ((int)uVar3 < *(int *)(iVar2 + 0x2c8) * 2);
    iVar6 = ((int)uVar3 >> 1) + -1;
    uVar16 = *(undefined4 *)(iVar2 + 0x1570);
    uVar18 = *(undefined4 *)(iVar2 + 0x1574);
  }
LAB_00221b30:
  FUN_000da118(iVar2 + 0x1854,uVar16,uVar18,(*(int *)(iVar2 + 0x10ac) >> 1) + -1,iVar6,0x70);
  return 0;
}
