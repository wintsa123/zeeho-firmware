// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00123e7c、FUN_00120cc8，操作全局量 DAT_0002afb4、DAT_0002afc0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00140ce0
// 地址：0x140ce0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00140ce0(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  undefined4 uVar5;
  uint *puVar6;
  int *piVar7;
  uint *puVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  undefined8 *puVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  uint uVar21;
  uint *puVar22;
  undefined8 *puVar23;
  undefined8 *puVar24;
  undefined4 *puVar25;
  uint uVar26;
  undefined8 *puVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  uint uVar32;
  int iVar33;
  uint uVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int local_e8;
  uint local_e4;
  int local_dc;
  uint local_d8;
  int local_d4;
  int local_d0;
  int local_cc;
  int local_c8;
  int local_bc;
  int local_9c;
  int local_94;
  int local_5c;
  int local_58;
  ushort *local_54;

  uVar32 = *(uint *)(param_1 + 0x66c74);
  uVar5 = *(undefined4 *)(&DAT_0002afb4 + param_1);
  if ((*(int *)(param_1 + 0x66c9c) != 0) && (param_2 < param_3)) {
    local_e8 = *(int *)(&DAT_0002afc0 + param_1);
    uVar21 = *(uint *)(param_1 + 0xe88);
    iVar16 = 0x10 >> (*(uint *)(param_1 + 0xeac) & 0xff);
    iVar10 = local_e8 + uVar32;
    local_d4 = param_2;
    do {
      if ((int)uVar32 <= iVar10) {
        puVar22 = (uint *)(&DAT_0002afac + param_1);
        puVar6 = (uint *)(&DAT_0002afc4 + param_1);
        piVar7 = (int *)(param_1 + 0x66c70);
        puVar8 = (uint *)(param_1 + 0x66c74);
        iVar17 = local_d4 << (uVar21 & 0xff);
        do {
          uVar26 = *(uint *)(param_1 + 0x66c8c);
          iVar12 = uVar32 * uVar26 + local_d4;
          iVar14 = *(int *)(&DAT_00030708 + param_1);
          iVar38 = *(int *)(param_1 + 0xc18);
          uVar1 = *(ushort *)(*(int *)(&DAT_0002afb0 + param_1) + iVar12 * 2);
          *(int *)(param_1 + 0x66c94) = iVar12;
          *puVar22 = (uint)uVar1;
          uVar15 = *(uint *)(iVar38 + iVar12 * 4);
          *(uint *)(&DAT_00030704 + param_1) = (uint)*(byte *)(iVar14 + iVar12);
          if (local_e8 == 0) {
            local_e4 = *puVar6;
          }
          else {
            local_e4 = (uVar15 & 0xff) >> 7;
            *puVar6 = local_e4;
            *(uint *)(&DAT_0002afc8 + param_1) = local_e4;
          }
          local_94 = *(int *)(param_1 + 0xea4);
          local_9c = *(int *)(param_1 + 0xea0);
          iVar14 = *(int *)(param_1 + 0x13f8);
          if (iVar14 == 3) {
            iVar28 = 0x10;
          }
          else {
            iVar28 = 8;
          }
          *piVar7 = local_d4;
          *puVar8 = uVar32;
          local_c8 = iVar16 * uVar32 * local_94 + iVar28 * iVar17;
          local_d0 = *(int *)(param_1 + 0x614) + local_c8;
          local_c8 = *(int *)(param_1 + 0x618) + local_c8;
          local_cc = *(int *)(param_1 + 0x610) + (uVar32 * local_9c + iVar17) * 0x10;
          if (local_e4 == 0) {
            local_d8 = *(int *)(param_1 + 0xe88);
            *(int *)(param_1 + 0x13e0) = local_9c;
            iVar28 = local_d0 - local_94;
            *(int *)(param_1 + 0x13e4) = local_94;
            iVar35 = local_c8 - local_94;
            iVar29 = local_cc - local_9c;
            if (local_e8 != 0) {
              if ((uVar32 & 1) != 0) goto LAB_00141554;
              goto LAB_001416fc;
            }
LAB_0014165a:
            uVar34 = 1;
LAB_00140ea2:
            iVar38 = local_9c * 0x10;
            puVar13 = (undefined8 *)(*(int *)(param_1 + (uVar34 + 0x40e) * 4) + local_d4 * 0x60);
            *puVar13 = *(undefined8 *)(iVar29 + iVar38);
            puVar13[1] = ((undefined8 *)(iVar29 + iVar38))[1];
            if (local_d8 == 0) {
              if (iVar14 == 3) {
LAB_00141af6:
                puVar20 = (undefined4 *)(iVar28 + iVar38);
                puVar9 = (undefined4 *)(iVar38 + iVar35);
                uVar11 = puVar20[1];
                *(undefined4 *)(puVar13 + 2) = *puVar20;
                *(undefined4 *)((int)puVar13 + 0x14) = uVar11;
                uVar11 = puVar20[3];
                *(undefined4 *)(puVar13 + 3) = puVar20[2];
                *(undefined4 *)((int)puVar13 + 0x1c) = uVar11;
                uVar11 = puVar9[1];
                *(undefined4 *)(puVar13 + 4) = *puVar9;
                *(undefined4 *)((int)puVar13 + 0x24) = uVar11;
                uVar11 = puVar9[3];
                *(undefined4 *)(puVar13 + 5) = puVar9[2];
                *(undefined4 *)((int)puVar13 + 0x2c) = uVar11;
              }
              else {
LAB_00140ed4:
                if (iVar14 == 2) {
LAB_00141b7c:
                  iVar14 = local_94 << 4;
                }
                else {
                  iVar14 = local_94 << 3;
                }
                uVar11 = ((undefined4 *)(iVar28 + iVar14))[1];
                *(undefined4 *)(puVar13 + 2) = *(undefined4 *)(iVar28 + iVar14);
                *(undefined4 *)((int)puVar13 + 0x14) = uVar11;
                uVar11 = ((undefined4 *)(iVar14 + iVar35))[1];
                *(undefined4 *)(puVar13 + 3) = *(undefined4 *)(iVar14 + iVar35);
                *(undefined4 *)((int)puVar13 + 0x1c) = uVar11;
              }
            }
            else {
LAB_00141606:
              iVar18 = iVar38 + 0x10;
              puVar23 = (undefined8 *)(iVar29 + iVar18);
              puVar13[2] = *puVar23;
              uVar11 = *(undefined4 *)((int)puVar23 + 0xc);
              *(undefined4 *)(puVar13 + 3) = *(undefined4 *)(puVar23 + 1);
              *(undefined4 *)((int)puVar13 + 0x1c) = uVar11;
              if (iVar14 == 3) {
                puVar25 = (undefined4 *)(iVar28 + iVar38);
                puVar19 = (undefined4 *)(iVar28 + iVar18);
                puVar9 = (undefined4 *)(iVar38 + iVar35);
                puVar20 = (undefined4 *)(iVar18 + iVar35);
                uVar11 = puVar25[1];
                *(undefined4 *)(puVar13 + 4) = *puVar25;
                *(undefined4 *)((int)puVar13 + 0x24) = uVar11;
                uVar11 = puVar25[3];
                *(undefined4 *)(puVar13 + 5) = puVar25[2];
                *(undefined4 *)((int)puVar13 + 0x2c) = uVar11;
                uVar11 = puVar19[1];
                *(undefined4 *)(puVar13 + 6) = *puVar19;
                *(undefined4 *)((int)puVar13 + 0x34) = uVar11;
                uVar11 = puVar19[3];
                *(undefined4 *)(puVar13 + 7) = puVar19[2];
                *(undefined4 *)((int)puVar13 + 0x3c) = uVar11;
                uVar11 = puVar9[1];
                *(undefined4 *)(puVar13 + 8) = *puVar9;
                *(undefined4 *)((int)puVar13 + 0x44) = uVar11;
                uVar11 = puVar9[3];
                *(undefined4 *)(puVar13 + 9) = puVar9[2];
                *(undefined4 *)((int)puVar13 + 0x4c) = uVar11;
                uVar11 = puVar20[1];
                *(undefined4 *)(puVar13 + 10) = *puVar20;
                *(undefined4 *)((int)puVar13 + 0x54) = uVar11;
                uVar11 = puVar20[3];
                *(undefined4 *)(puVar13 + 0xb) = puVar20[2];
                *(undefined4 *)((int)puVar13 + 0x5c) = uVar11;
              }
              else {
                if (iVar14 == 2) {
                  iVar14 = local_94 << 4;
                }
                else {
                  iVar14 = local_94 << 3;
                }
                puVar9 = (undefined4 *)(iVar28 + iVar14);
                puVar20 = (undefined4 *)(iVar14 + iVar35);
                uVar11 = puVar9[1];
                *(undefined4 *)(puVar13 + 4) = *puVar9;
                *(undefined4 *)((int)puVar13 + 0x24) = uVar11;
                uVar11 = puVar9[3];
                *(undefined4 *)(puVar13 + 5) = puVar9[2];
                *(undefined4 *)((int)puVar13 + 0x2c) = uVar11;
                uVar11 = puVar20[1];
                *(undefined4 *)(puVar13 + 6) = *puVar20;
                *(undefined4 *)((int)puVar13 + 0x34) = uVar11;
                uVar11 = puVar20[3];
                *(undefined4 *)(puVar13 + 7) = puVar20[2];
                *(undefined4 *)((int)puVar13 + 0x3c) = uVar11;
              }
            }
            uVar26 = *(uint *)(param_1 + 0x66c8c);
            iVar14 = *(int *)(param_1 + 0x66c94);
            local_58 = iVar14 + -1;
            iVar28 = iVar14 - (uVar26 << (*puVar6 & 0xff));
            local_e8 = *(int *)(&DAT_0002afc0 + param_1);
            local_dc = local_58;
            if (local_e8 == 0) {
LAB_00140f14:
            }
            else {
              iVar38 = *(int *)(param_1 + 0xc18);
              uVar34 = *(uint *)(iVar38 + (iVar14 + 0x3fffffff) * 4) & 0x80;
              if (-1 < (int)(*puVar8 << 0x1f)) {
                goto LAB_00141a38;
              }
              if (uVar34 == (uVar15 & 0x80)) goto LAB_00140f14;
              local_dc = local_58 - uVar26;
            }
          }
          else {
            iVar18 = local_9c * 2;
            iVar33 = local_94 * 2;
            *(int *)(param_1 + 0x13e0) = local_9c << 1;
            uVar34 = uVar32 & 1;
            *(int *)(param_1 + 0x13e4) = iVar33;
            if (uVar34 != 0) {
              local_cc = local_cc + local_9c * -0xf;
              iVar38 = (1 - iVar16) * local_94;
              local_d8 = *(int *)(param_1 + 0xe88);
              iVar29 = local_cc + local_9c * -2;
              local_c8 = local_c8 + iVar38;
              iVar35 = local_c8 + local_94 * -2;
              local_d0 = local_d0 + iVar38;
              iVar28 = local_d0 + local_94 * -2;
              local_9c = iVar18;
              local_94 = iVar33;
              if (local_e8 == 0) {
                goto LAB_00140ea2;
              }
LAB_00141554:
              if (*(int *)(&DAT_0002afc8 + param_1) != 0) {
                goto LAB_0014165a;
              }
              iVar38 = local_9c * 0x10;
              puVar9 = (undefined4 *)(iVar29 + local_9c * 0xf);
              puVar20 = (undefined4 *)(*(int *)(param_1 + 0x1038) + local_d4 * 0x60);
              uVar11 = puVar9[1];
              *puVar20 = *puVar9;
              puVar20[1] = uVar11;
              uVar11 = puVar9[3];
              puVar20[2] = puVar9[2];
              puVar20[3] = uVar11;
              if (local_d8 == 0) {
                if (iVar14 != 3) {
                  if (iVar14 != 2) {
                    puVar23 = (undefined8 *)(local_9c + (int)puVar9);
                    *(undefined8 *)(puVar20 + 4) = *(undefined8 *)(iVar28 + local_94 * 7);
                    *(undefined8 *)(puVar20 + 6) = *(undefined8 *)(iVar35 + local_94 * 7);
                    puVar13 = (undefined8 *)(*piVar7 * 0x60 + *(int *)(param_1 + 0x103c));
                    *puVar13 = *puVar23;
                    uVar11 = *(undefined4 *)((int)puVar23 + 0xc);
                    *(undefined4 *)(puVar13 + 1) = *(undefined4 *)(puVar23 + 1);
                    *(undefined4 *)((int)puVar13 + 0xc) = uVar11;
                    goto LAB_00140ed4;
                  }
                  puVar9 = (undefined4 *)((int)puVar9 + local_9c);
                  *(undefined8 *)(puVar20 + 4) = *(undefined8 *)(iVar28 + local_94 * 0xf);
                  *(undefined8 *)(puVar20 + 6) = *(undefined8 *)(local_94 * 0xf + iVar35);
                  uVar11 = puVar9[1];
                  puVar13 = (undefined8 *)(*piVar7 * 0x60 + *(int *)(param_1 + 0x103c));
                  *(undefined4 *)puVar13 = *puVar9;
                  *(undefined4 *)((int)puVar13 + 4) = uVar11;
                  uVar11 = puVar9[3];
                  *(undefined4 *)(puVar13 + 1) = puVar9[2];
                  *(undefined4 *)((int)puVar13 + 0xc) = uVar11;
                  goto LAB_00141b7c;
                }
                puVar23 = (undefined8 *)(local_9c + (int)puVar9);
                puVar13 = (undefined8 *)(iVar28 + local_94 * 0xf);
                puVar24 = (undefined8 *)(local_94 * 0xf + iVar35);
                *(undefined8 *)(puVar20 + 4) = *puVar13;
                *(undefined8 *)(puVar20 + 6) = puVar13[1];
                *(undefined8 *)(puVar20 + 8) = *puVar24;
                *(undefined8 *)(puVar20 + 10) = puVar24[1];
                puVar13 = (undefined8 *)(*piVar7 * 0x60 + *(int *)(param_1 + 0x103c));
                *puVar13 = *puVar23;
                uVar11 = *(undefined4 *)((int)puVar23 + 0xc);
                *(undefined4 *)(puVar13 + 1) = *(undefined4 *)(puVar23 + 1);
                *(undefined4 *)((int)puVar13 + 0xc) = uVar11;
                goto LAB_00141af6;
              }
              puVar19 = (undefined4 *)(local_9c * 0xf + 0x10 + iVar29);
              uVar11 = puVar19[1];
              puVar20[4] = *puVar19;
              puVar20[5] = uVar11;
              uVar11 = puVar19[3];
              puVar20[6] = puVar19[2];
              puVar20[7] = uVar11;
              if (iVar14 == 3) {
                iVar18 = local_94 * 0xf;
                puVar23 = (undefined8 *)(iVar28 + iVar18 + 0x10);
                puVar13 = (undefined8 *)(iVar18 + 0x10 + iVar35);
                *(undefined8 *)(puVar20 + 8) = *(undefined8 *)(iVar28 + iVar18);
                *(undefined8 *)(puVar20 + 10) = ((undefined8 *)(iVar28 + iVar18))[1];
                *(undefined8 *)(puVar20 + 0xc) = *puVar23;
                *(undefined8 *)(puVar20 + 0xe) = puVar23[1];
                *(undefined8 *)(puVar20 + 0x10) = *(undefined8 *)(iVar18 + iVar35);
                *(undefined8 *)(puVar20 + 0x12) = ((undefined8 *)(iVar18 + iVar35))[1];
                *(undefined8 *)(puVar20 + 0x14) = *puVar13;
                uVar11 = *(undefined4 *)((int)puVar13 + 0xc);
                puVar20[0x16] = *(undefined4 *)(puVar13 + 1);
                puVar20[0x17] = uVar11;
              }
              else {
                if (iVar14 == 2) {
                  iVar18 = local_94 * 0xf;
                }
                else {
                  iVar18 = local_94 * 7;
                }
                puVar13 = (undefined8 *)(iVar28 + iVar18);
                puVar19 = (undefined4 *)(iVar18 + iVar35);
                *(undefined8 *)(puVar20 + 8) = *puVar13;
                uVar11 = *(undefined4 *)((int)puVar13 + 0xc);
                puVar20[10] = *(undefined4 *)(puVar13 + 1);
                puVar20[0xb] = uVar11;
                uVar11 = puVar19[1];
                puVar20[0xc] = *puVar19;
                puVar20[0xd] = uVar11;
                uVar11 = puVar19[3];
                puVar20[0xe] = puVar19[2];
                puVar20[0xf] = uVar11;
              }
              puVar13 = (undefined8 *)(*piVar7 * 0x60 + *(int *)(param_1 + 0x103c));
              *puVar13 = *(undefined8 *)(local_9c + (int)puVar9);
              puVar13[1] = ((undefined8 *)(local_9c + (int)puVar9))[1];
              goto LAB_00141606;
            }
            local_d8 = *(int *)(param_1 + 0xe88);
            iVar35 = local_c8 + local_94 * -2;
            iVar29 = local_cc + local_9c * -2;
            iVar28 = local_d0 + local_94 * -2;
            local_9c = iVar18;
            local_94 = iVar33;
            if (local_e8 == 0) goto LAB_0014165a;
LAB_001416fc:
            if (*(int *)(&DAT_0002afc8 + param_1) != 0) {
              uVar34 = 0;
              goto LAB_00140ea2;
            }
            local_dc = iVar12 + -1;
            iVar28 = iVar12 - (uVar26 << (local_e4 & 0xff));
            uVar34 = *(uint *)(iVar38 + (iVar12 + 0x3fffffff) * 4) & 0x80;
            iVar14 = iVar12;
LAB_00141a38:
            if ((uVar15 & 0x80) != 0) {
              iVar28 = iVar28 + (0xffffffffU - ((*(int *)(iVar38 + iVar28 * 4) << 0x18) >> 0x1f) &
                                uVar26);
            }
            if ((uVar15 & 0x80) == uVar34) {
              local_58 = local_dc;
            }
            else {
              local_58 = local_dc + uVar26;
            }
          }
          iVar35 = *(int *)(param_1 + 0xc00);
          iVar38 = *(int *)(param_1 + 0xe94);
          *(int *)(param_1 + 0xee4) = iVar28;
          *(int *)(param_1 + 0xeec) = local_dc;
          *(int *)(param_1 + 0xef0) = local_58;
          iVar29 = (int)*(char *)(iVar35 + iVar14);
          if ((((iVar38 < iVar29) ||
               ((-1 < local_dc && (iVar38 < *(char *)(iVar35 + local_dc) + iVar29 + 1 >> 1)))) ||
              ((-1 < iVar28 && (iVar38 < *(char *)(iVar35 + iVar28) + iVar29 + 1 >> 1)))) ||
             ((local_e8 != 0 &&
              (((-1 < local_dc && (iVar38 < *(char *)(iVar35 + local_58) + iVar29 + 1 >> 1)) ||
               (((int)uVar26 <= iVar28 &&
                (iVar38 < iVar29 + *(char *)(iVar35 + (iVar28 - uVar26)) + 1 >> 1)))))))) {
            iVar38 = *(int *)(param_1 + 0xc18);
            iVar29 = local_dc * 4;
            local_e4 = *(uint *)(iVar38 + iVar28 * 4);
            local_d8 = *(uint *)(iVar38 + local_dc * 4);
            local_bc = *(int *)(iVar38 + local_58 * 4);
            iVar38 = *(int *)(&DAT_0002afb0 + param_1);
            if (*(int *)(param_1 + 0x66c9c) == 2) {
              local_54 = (ushort *)(iVar38 + iVar28 * 2);
              uVar26 = (uint)*(ushort *)(iVar38 + iVar28 * 2);
              if (uVar26 != *puVar22) {
                local_e4 = 0;
              }
              if (*puVar22 != (uint)*(ushort *)(iVar38 + local_58 * 2)) goto LAB_001416b6;
            }
            else {
              local_54 = (ushort *)(iVar38 + iVar28 * 2);
              uVar26 = (uint)*(ushort *)(iVar38 + iVar28 * 2);
              if (uVar26 == 0xffff) {
                local_e4 = 0;
              }
              if (*(short *)(iVar38 + local_58 * 2) == -1) {
LAB_001416b6:
                local_bc = 0;
                local_d8 = 0;
              }
            }
            local_58 = local_58 * 2;
            local_5c = iVar28 * 2;
            *(uint *)(param_1 + 0xf00) = local_d8;
            *(uint *)(param_1 + 0xef8) = local_e4;
            *(int *)(param_1 + 0xf04) = local_bc;
            if ((uVar15 & 7) == 0) {
              iVar18 = *(int *)(param_1 + 0x13dc);
              if ((uVar15 & 0x178) != 0) {
                if ((local_e4 & 0x3000) == 0) {
                  *(undefined8 *)(param_1 + 0x10d0) = 0;
                  *(undefined8 *)(param_1 + 0x10d8) = 0;
                  *(undefined4 *)(param_1 + 0x1204) = 0xffffffff;
                }
                else {
                  iVar33 = iVar28 * 4;
                  puVar13 = (undefined8 *)
                            (*(int *)(param_1 + 0xc0c) +
                            (iVar18 * 3 + *(int *)(*(int *)(param_1 + 0x13d4) + iVar33)) * 4);
                  if (*(int *)(&DAT_0002afc8 + param_1) == 0) {
                    iVar36 = 8;
                  }
                  else {
                    iVar36 = 0x50;
                  }
                  iVar36 = (uVar26 & 0xf) * 0x200 + 0x63410 + iVar36 + param_1;
                  *(undefined8 *)(param_1 + 0x10d0) = *puVar13;
                  *(undefined8 *)(param_1 + 0x10d8) = puVar13[1];
                  uVar2 = *(undefined1 *)
                           (iVar36 + *(char *)(*(int *)(param_1 + 0xc2c) + iVar33 + 2) * 4);
                  *(undefined1 *)(param_1 + 0x1205) = uVar2;
                  *(undefined1 *)(param_1 + 0x1204) = uVar2;
                  uVar2 = *(undefined1 *)
                           (iVar36 + *(char *)(*(int *)(param_1 + 0xc2c) + iVar33 + 3) * 4);
                  *(undefined1 *)(param_1 + 0x1207) = uVar2;
                  *(undefined1 *)(param_1 + 0x1206) = uVar2;
                }
                if (-1 < (int)((uVar15 ^ local_d8) << 0x18)) {
                  if ((local_d8 & 0x3000) == 0) {
                    *(undefined4 *)(param_1 + 0x10ec) = 0;
                    *(undefined4 *)(param_1 + 0x110c) = 0;
                    *(undefined4 *)(param_1 + 0x112c) = 0;
                    *(undefined4 *)(param_1 + 0x114c) = 0;
                    *(undefined1 *)(param_1 + 0x1223) = 0xff;
                    *(undefined1 *)(param_1 + 0x121b) = 0xff;
                    *(undefined1 *)(param_1 + 0x1213) = 0xff;
                    *(undefined1 *)(param_1 + 0x120b) = 0xff;
                  }
                  else {
                    uVar1 = *(ushort *)(iVar38 + local_dc * 2);
                    iVar36 = *(int *)(param_1 + 0xc0c);
                    iVar30 = *(int *)(*(int *)(param_1 + 0x13d4) + iVar29) + 3;
                    iVar33 = *(int *)(&DAT_0002afc8 + param_1);
                    iVar37 = iVar18 + iVar30;
                    iVar31 = iVar18 + iVar37;
                    *(undefined4 *)(param_1 + 0x10ec) = *(undefined4 *)(iVar36 + iVar30 * 4);
                    if (iVar33 == 0) {
                      iVar33 = 8;
                    }
                    else {
                      iVar33 = 0x50;
                    }
                    *(undefined4 *)(param_1 + 0x110c) = *(undefined4 *)(iVar36 + iVar37 * 4);
                    iVar33 = (uVar1 & 0xf) * 0x200 + 0x63410 + iVar33 + param_1;
                    *(undefined4 *)(param_1 + 0x112c) = *(undefined4 *)(iVar36 + iVar31 * 4);
                    *(undefined4 *)(param_1 + 0x114c) =
                         *(undefined4 *)(iVar36 + (iVar18 + iVar31) * 4);
                    uVar2 = *(undefined1 *)
                             (iVar33 + *(char *)(*(int *)(param_1 + 0xc2c) + iVar29 + 1) * 4);
                    *(undefined1 *)(param_1 + 0x1213) = uVar2;
                    *(undefined1 *)(param_1 + 0x120b) = uVar2;
                    uVar2 = *(undefined1 *)
                             (iVar33 + *(char *)(*(int *)(param_1 + 0xc2c) + iVar29 + 3) * 4);
                    *(undefined1 *)(param_1 + 0x1223) = uVar2;
                    *(undefined1 *)(param_1 + 0x121b) = uVar2;
                  }
                }
              }
              if ((uVar15 & 0x3000) == 0) {
                *(undefined4 *)(param_1 + 0x10f0) = 0;
                *(undefined4 *)(param_1 + 0x10f4) = 0;
                *(undefined4 *)(param_1 + 0x10f8) = 0;
                *(undefined4 *)(param_1 + 0x10fc) = 0;
                *(undefined4 *)(param_1 + 0x1110) = 0;
                *(undefined4 *)(param_1 + 0x1114) = 0;
                *(undefined4 *)(param_1 + 0x1118) = 0;
                *(undefined4 *)(param_1 + 0x111c) = 0;
                *(undefined4 *)(param_1 + 0x1130) = 0;
                *(undefined4 *)(param_1 + 0x1134) = 0;
                *(undefined4 *)(param_1 + 0x1138) = 0;
                *(undefined4 *)(param_1 + 0x113c) = 0;
                *(undefined4 *)(param_1 + 0x1150) = 0;
                *(undefined4 *)(param_1 + 0x1154) = 0;
                *(undefined4 *)(param_1 + 0x1158) = 0;
                *(undefined4 *)(param_1 + 0x115c) = 0;
                *(undefined4 *)(param_1 + 0x120c) = 0xffffffff;
                *(undefined4 *)(param_1 + 0x1214) = 0xffffffff;
                *(undefined4 *)(param_1 + 0x121c) = 0xffffffff;
                *(undefined4 *)(param_1 + 0x1224) = 0xffffffff;
              }
              else {
                iVar33 = *(int *)(param_1 + 0xc2c) + iVar14 * 4;
                if (*(int *)(&DAT_0002afc8 + param_1) == 0) {
                  iVar36 = 8;
                }
                else {
                  iVar36 = 0x50;
                }
                iVar36 = iVar36 + (*puVar22 & 0xf) * 0x200 + 0x63410 + param_1;
                iVar30 = *(int *)(iVar36 + *(char *)(iVar33 + 3) * 4);
                uVar1 = *(ushort *)(iVar36 + *(char *)(iVar33 + 2) * 4);
                iVar33 = ((uint)*(ushort *)
                                 (iVar36 + *(char *)(*(int *)(param_1 + 0xc2c) + iVar14 * 4) * 4) +
                          *(int *)(iVar36 + *(char *)(iVar33 + 1) * 4) * 0x10000 & 0xff00ff) * 0x101
                ;
                *(int *)(param_1 + 0x120c) = iVar33;
                iVar36 = ((uint)uVar1 + iVar30 * 0x10000 & 0xff00ff) * 0x101;
                *(int *)(param_1 + 0x1214) = iVar33;
                *(int *)(param_1 + 0x121c) = iVar36;
                *(int *)(param_1 + 0x1224) = iVar36;
                iVar33 = iVar18 * 4;
                puVar23 = (undefined8 *)
                          (*(int *)(param_1 + 0xc0c) + (*puVar8 * iVar18 + *piVar7) * 0x10);
                *(undefined8 *)(param_1 + 0x10f0) = *puVar23;
                puVar24 = (undefined8 *)((int)puVar23 + iVar33);
                puVar13 = (undefined8 *)((int)puVar24 + iVar33);
                *(undefined8 *)(param_1 + 0x10f8) = puVar23[1];
                *(undefined8 *)(param_1 + 0x1110) = *puVar24;
                *(undefined8 *)(param_1 + 0x1118) = puVar24[1];
                *(undefined8 *)(param_1 + 0x1130) = *puVar13;
                *(undefined8 *)(param_1 + 0x1138) = puVar13[1];
                *(undefined8 *)(param_1 + 0x1150) = *(undefined8 *)(iVar33 + (int)puVar13);
                *(undefined8 *)(param_1 + 0x1158) = ((undefined8 *)(iVar33 + (int)puVar13))[1];
              }
              if (*(uint *)(&DAT_00030704 + param_1) == 2) {
                if ((uVar15 & 0x178) != 0) {
                  if ((local_e4 & 0xc000) == 0) {
                    *(undefined8 *)(param_1 + 0x1170) = 0;
                    *(undefined8 *)(param_1 + 0x1178) = 0;
                    *(undefined4 *)(param_1 + 0x122c) = 0xffffffff;
                  }
                  else {
                    iVar33 = iVar28 * 4;
                    puVar13 = (undefined8 *)
                              (*(int *)(param_1 + 0xc10) +
                              (iVar18 * 3 + *(int *)(*(int *)(param_1 + 0x13d4) + iVar33)) * 4);
                    if (*(int *)(&DAT_0002afc8 + param_1) == 0) {
                      iVar36 = 0x108;
                    }
                    else {
                      iVar36 = 0x150;
                    }
                    iVar36 = iVar36 + (*local_54 & 0xf) * 0x200 + 0x63410 + param_1;
                    *(undefined8 *)(param_1 + 0x1170) = *puVar13;
                    *(undefined8 *)(param_1 + 0x1178) = puVar13[1];
                    uVar2 = *(undefined1 *)
                             (iVar36 + *(char *)(*(int *)(param_1 + 0xc30) + iVar33 + 2) * 4);
                    *(undefined1 *)(param_1 + 0x122d) = uVar2;
                    *(undefined1 *)(param_1 + 0x122c) = uVar2;
                    uVar2 = *(undefined1 *)
                             (iVar36 + *(char *)(*(int *)(param_1 + 0xc30) + iVar33 + 3) * 4);
                    *(undefined1 *)(param_1 + 0x122f) = uVar2;
                    *(undefined1 *)(param_1 + 0x122e) = uVar2;
                  }
                  if (-1 < (int)((uVar15 ^ local_d8) << 0x18)) {
                    if ((local_d8 & 0xc000) == 0) {
                      *(undefined4 *)(param_1 + 0x118c) = 0;
                      *(undefined4 *)(param_1 + 0x11ac) = 0;
                      *(undefined4 *)(param_1 + 0x11cc) = 0;
                      *(undefined4 *)(param_1 + 0x11ec) = 0;
                      *(undefined1 *)(param_1 + 0x124b) = 0xff;
                      *(undefined1 *)(param_1 + 0x1243) = 0xff;
                      *(undefined1 *)(param_1 + 0x123b) = 0xff;
                      *(undefined1 *)(param_1 + 0x1233) = 0xff;
                    }
                    else {
                      iVar30 = *(int *)(param_1 + 0xc10);
                      uVar1 = *(ushort *)(iVar38 + local_dc * 2);
                      iVar38 = *(int *)(&DAT_0002afc8 + param_1);
                      iVar36 = *(int *)(*(int *)(param_1 + 0x13d4) + iVar29) + 3;
                      iVar33 = iVar18 + iVar36;
                      iVar36 = *(int *)(iVar30 + iVar36 * 4);
                      *(int *)(param_1 + 0x118c) = iVar36;
                      if (iVar38 != 0) {
                        iVar36 = 0x150;
                      }
                      if (iVar38 == 0) {
                        iVar36 = 0x108;
                      }
                      iVar38 = iVar18 + iVar33;
                      iVar36 = param_1 + (uVar1 & 0xf) * 0x200 + 0x63410 + iVar36;
                      *(undefined4 *)(param_1 + 0x11ac) = *(undefined4 *)(iVar30 + iVar33 * 4);
                      *(undefined4 *)(param_1 + 0x11cc) = *(undefined4 *)(iVar30 + iVar38 * 4);
                      *(undefined4 *)(param_1 + 0x11ec) =
                           *(undefined4 *)(iVar30 + (iVar18 + iVar38) * 4);
                      uVar2 = *(undefined1 *)
                               (iVar36 + *(char *)(*(int *)(param_1 + 0xc30) + iVar29 + 1) * 4);
                      *(undefined1 *)(param_1 + 0x123b) = uVar2;
                      *(undefined1 *)(param_1 + 0x1233) = uVar2;
                      uVar2 = *(undefined1 *)
                               (iVar36 + *(char *)(*(int *)(param_1 + 0xc30) + iVar29 + 3) * 4);
                      *(undefined1 *)(param_1 + 0x124b) = uVar2;
                      *(undefined1 *)(param_1 + 0x1243) = uVar2;
                    }
                  }
                }
                if ((uVar15 & 0xc000) == 0) {
                  *(undefined4 *)(param_1 + 0x1190) = 0;
                  *(undefined4 *)(param_1 + 0x1194) = 0;
                  *(undefined4 *)(param_1 + 0x1198) = 0;
                  *(undefined4 *)(param_1 + 0x119c) = 0;
                  *(undefined4 *)(param_1 + 0x11b0) = 0;
                  *(undefined4 *)(param_1 + 0x11b4) = 0;
                  *(undefined4 *)(param_1 + 0x11b8) = 0;
                  *(undefined4 *)(param_1 + 0x11bc) = 0;
                  *(undefined4 *)(param_1 + 0x11d0) = 0;
                  *(undefined4 *)(param_1 + 0x11d4) = 0;
                  *(undefined4 *)(param_1 + 0x11d8) = 0;
                  *(undefined4 *)(param_1 + 0x11dc) = 0;
                  *(undefined4 *)(param_1 + 0x11f0) = 0;
                  *(undefined4 *)(param_1 + 0x11f4) = 0;
                  *(undefined4 *)(param_1 + 0x11f8) = 0;
                  *(undefined4 *)(param_1 + 0x11fc) = 0;
                  *(undefined4 *)(param_1 + 0x1234) = 0xffffffff;
                  *(undefined4 *)(param_1 + 0x123c) = 0xffffffff;
                  *(undefined4 *)(param_1 + 0x1244) = 0xffffffff;
                  *(undefined4 *)(param_1 + 0x124c) = 0xffffffff;
                }
                else {
                  iVar38 = *(int *)(param_1 + 0xc30) + iVar14 * 4;
                  if (*(int *)(&DAT_0002afc8 + param_1) == 0) {
                    iVar29 = 0x108;
                  }
                  else {
                    iVar29 = 0x150;
                  }
                  iVar29 = (*puVar22 & 0xf) * 0x200 + 0x63410 + iVar29 + param_1;
                  iVar33 = *(int *)(iVar29 + *(char *)(iVar38 + 3) * 4);
                  uVar1 = *(ushort *)(iVar29 + *(char *)(iVar38 + 2) * 4);
                  iVar38 = ((uint)*(ushort *)
                                   (iVar29 + *(char *)(*(int *)(param_1 + 0xc30) + iVar14 * 4) * 4)
                            + *(int *)(iVar29 + *(char *)(iVar38 + 1) * 4) * 0x10000 & 0xff00ff) *
                           0x101;
                  *(int *)(param_1 + 0x1234) = iVar38;
                  *(int *)(param_1 + 0x123c) = iVar38;
                  iVar38 = ((uint)uVar1 + iVar33 * 0x10000 & 0xff00ff) * 0x101;
                  *(int *)(param_1 + 0x1244) = iVar38;
                  *(int *)(param_1 + 0x124c) = iVar38;
                  iVar38 = iVar18 * 4;
                  puVar23 = (undefined8 *)
                            (*(int *)(param_1 + 0xc10) + (*puVar8 * iVar18 + *piVar7) * 0x10);
                  puVar13 = (undefined8 *)((int)puVar23 + iVar38);
                  *(undefined8 *)(param_1 + 0x1190) = *puVar23;
                  puVar24 = (undefined8 *)((int)puVar13 + iVar38);
                  puVar27 = (undefined8 *)(iVar38 + (int)puVar24);
                  *(undefined8 *)(param_1 + 0x1198) = puVar23[1];
                  *(undefined8 *)(param_1 + 0x11b0) = *puVar13;
                  *(undefined8 *)(param_1 + 0x11b8) = puVar13[1];
                  *(undefined8 *)(param_1 + 0x11d0) = *puVar24;
                  *(undefined8 *)(param_1 + 0x11d8) = puVar24[1];
                  *(undefined8 *)(param_1 + 0x11f0) = *puVar27;
                  uVar11 = *(undefined4 *)((int)puVar27 + 0xc);
                  *(undefined4 *)(param_1 + 0x11f8) = *(undefined4 *)(puVar27 + 1);
                  *(undefined4 *)(param_1 + 0x11fc) = uVar11;
                }
              }
              iVar29 = *(int *)(param_1 + 0x10b8);
              iVar38 = iVar29 + iVar14 * 0x30;
              *(undefined4 *)(param_1 + 0x104c) = *(undefined4 *)(iVar29 + iVar14 * 0x30);
              *(undefined4 *)(param_1 + 0x1054) = *(undefined4 *)(iVar38 + 4);
              *(undefined4 *)(param_1 + 0x105c) = *(undefined4 *)(iVar38 + 8);
              *(undefined4 *)(param_1 + 0x1064) = *(undefined4 *)(iVar38 + 0xc);
              iVar38 = *(int *)(param_1 + 0x66940);
              uVar1 = *(ushort *)(iVar38 + iVar14 * 2);
              *(uint *)(param_1 + 0x66944) = (uint)uVar1;
              if (local_e4 != 0) {
                *(undefined4 *)(param_1 + 0x1044) = *(undefined4 *)(iVar28 * 0x30 + iVar29 + 0xc);
              }
              if (local_d8 != 0) {
                iVar29 = local_dc * 0x30 + iVar29;
                *(undefined1 *)(param_1 + 0x104b) = *(undefined1 *)(iVar29 + 3);
                *(undefined1 *)(param_1 + 0x1053) = *(undefined1 *)(iVar29 + 7);
                *(undefined1 *)(param_1 + 0x105b) = *(undefined1 *)(iVar29 + 0xb);
                *(undefined1 *)(param_1 + 0x1063) = *(undefined1 *)(iVar29 + 0xf);
              }
              if ((*(int *)(param_1 + 0x18a4) == 0) && (*(int *)(param_1 + 0x18e0) != 0)) {
                if ((int)(local_e4 << 7) < 0) {
                  bVar3 = (byte)((int)(uint)*(ushort *)(iVar38 + local_5c) >> 0xc) & 4;
                  *(byte *)(param_1 + 0x1045) = bVar3;
                  *(byte *)(param_1 + 0x1044) = bVar3;
                  bVar3 = (byte)((int)(uint)*(ushort *)(iVar38 + local_5c) >> 0xc) & 8;
                  *(byte *)(param_1 + 0x1047) = bVar3;
                  *(byte *)(param_1 + 0x1046) = bVar3;
                }
                if ((int)(local_d8 << 7) < 0) {
                  bVar3 = (byte)((int)(uint)*(ushort *)(iVar38 + local_dc * 2) >> 0xc) & 2;
                  *(byte *)(param_1 + 0x1053) = bVar3;
                  *(byte *)(param_1 + 0x104b) = bVar3;
                }
                if (local_bc << 7 < 0) {
                  bVar3 = (byte)((int)(uint)*(ushort *)(iVar38 + local_58) >> 0xc) & 8;
                  *(byte *)(param_1 + 0x1063) = bVar3;
                  *(byte *)(param_1 + 0x105b) = bVar3;
                }
                if ((int)(uVar15 << 7) < 0) {
                  uVar2 = (undefined1)((uVar1 & 0x1fff) >> 0xc);
                  *(undefined1 *)(param_1 + 0x1054) = uVar2;
                  *(undefined1 *)(param_1 + 0x104c) = uVar2;
                  *(undefined1 *)(param_1 + 0x1055) = uVar2;
                  *(undefined1 *)(param_1 + 0x104d) = uVar2;
                  bVar4 = (byte)(uVar1 >> 8);
                  bVar3 = bVar4 >> 4 & 2;
                  *(byte *)(param_1 + 0x1057) = bVar3;
                  *(byte *)(param_1 + 0x1056) = bVar3;
                  *(byte *)(param_1 + 0x104f) = bVar3;
                  *(byte *)(param_1 + 0x104e) = bVar3;
                  bVar3 = bVar4 >> 4 & 4;
                  *(byte *)(param_1 + 0x1064) = bVar3;
                  *(byte *)(param_1 + 0x105c) = bVar3;
                  *(byte *)(param_1 + 0x1065) = bVar3;
                  bVar4 = bVar4 >> 4 & 8;
                  *(byte *)(param_1 + 0x105d) = bVar3;
                  *(byte *)(param_1 + 0x1067) = bVar4;
                  *(byte *)(param_1 + 0x1066) = bVar4;
                  *(byte *)(param_1 + 0x105f) = bVar4;
                  *(byte *)(param_1 + 0x105e) = bVar4;
                }
              }
            }
            *(uint *)(param_1 + 0xe8c) =
                 (uint)*(byte *)(*(char *)(iVar35 + iVar12) + param_1 + 0x1ac4);
            *(uint *)(param_1 + 0xe90) =
                 (uint)*(byte *)(*(char *)(iVar35 + iVar12) + param_1 + 0x1b1c);
            if (local_e8 == 0) {
              FUN_00123e7c(param_1,local_d4,uVar32,local_cc,local_d0,local_c8,local_9c,local_94);
            }
            else {
              FUN_00120cc8(param_1,local_d4,uVar32,local_cc,local_d0,local_c8,local_9c,local_94);
            }
          }
          uVar32 = uVar32 + 1;
          local_e8 = *(int *)(&DAT_0002afc0 + param_1);
        } while (uVar32 != iVar10 + 1U);
        uVar32 = iVar10 - local_e8;
      }
      local_d4 = local_d4 + 1;
    } while (param_3 != local_d4);
  }
  iVar10 = *(int *)(param_1 + 0xeb0) + param_1;
  *(undefined4 *)(&DAT_0002afb4 + param_1) = uVar5;
  *(int *)(param_1 + 0x66c70) = param_3;
  *(uint *)(param_1 + 0x66c74) = uVar32;
  *(uint *)(param_1 + 0xe8c) = (uint)*(byte *)(iVar10 + 0x1ac4);
  *(uint *)(param_1 + 0xe90) = (uint)*(byte *)(iVar10 + 0x1b1c);
  return;
}
