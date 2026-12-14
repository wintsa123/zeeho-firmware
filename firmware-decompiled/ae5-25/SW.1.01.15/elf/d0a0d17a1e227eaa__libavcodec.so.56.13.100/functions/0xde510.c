// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00340694、av_log、SBORROW4、software_udf、NAN，使用字符串 "Claimed bitrate and buffer size mismatch. "，并访问全局量 DAT_004305cc，根据条件分支处理。
// 名称：FUN_000de510
// 地址：0xde510
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_000de510(int param_1,int *param_2,undefined4 *param_3,int param_4)

{
  code *pcVar1;
  ushort uVar2;
  byte bVar3;
  undefined8 uVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  float *pfVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  uint uVar14;
  undefined4 *puVar15;
  uint uVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  byte bVar19;
  int iVar20;
  undefined4 *puVar21;
  float *pfVar22;
  undefined4 *puVar23;
  float *pfVar24;
  undefined4 *puVar25;
  uint *puVar26;
  int iVar27;
  undefined4 uVar28;
  uint uVar29;
  float *pfVar30;
  uint uVar31;
  int iVar32;
  uint uVar33;
  byte *pbVar34;
  float *pfVar35;
  undefined1 uVar36;
  int *piVar37;
  uint uVar38;
  uint uVar39;
  bool bVar40;
  uint in_fpscr;
  float fVar42;
  double dVar41;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  double dVar48;
  undefined1 auVar49 [16];
  int local_1f8;
  undefined1 *local_1f4;
  undefined4 *local_1f0;
  undefined4 *local_1ec;
  undefined4 *local_1e8;
  undefined4 *local_1e4;
  undefined4 *local_1e0;
  undefined4 *local_1d8;
  undefined4 *local_1d4;
  byte *local_1d0;
  float local_1a4;
  float local_1a0;
  float local_19c;
  undefined1 auStack_198 [40];
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148 [60];
  undefined1 auStack_58 [4];

  puVar26 = *(uint **)(param_4 + 0x18);
  uVar31 = *(uint *)(param_4 + 0x1c);
  puVar25 = *(undefined4 **)(param_1 + 0x3c);
  param_2[0x13] = 0xa0;
  iVar5 = FUN_00340694(param_1,param_2,0);
  if (iVar5 < 0) {
    return iVar5;
  }
  local_1f8 = *param_2;
  uVar33 = uVar31 - 1;
  if ((uVar33 < 0x17) && (uVar29 = *(uint *)(&DAT_004305cc + uVar33 * 4), -1 < (int)uVar29)) {
    uVar31 = (uint)(byte)*puVar26;
    if ((int)uVar31 < (int)uVar29) {
      iVar5 = *(int *)(param_1 + 0x3c);
      if (*(char *)(iVar5 + 0xb32) == '\0') {
        av_log(param_1,0x18,"Claimed bitrate and buffer size mismatch.\n");
        *(undefined1 *)(iVar5 + 0xb32) = 1;
        uVar31 = (uint)(byte)*puVar26;
      }
      uVar29 = uVar31;
    }
    else if ((int)uVar29 < (int)uVar31) {
      av_log(param_1,0x10,"Buffer is too small for the claimed bitrate.\n");
      puVar25[5] = 0xffffffff;
      goto LAB_000dec48;
    }
    puVar26 = (uint *)((int)puVar26 + 1);
LAB_000de572:
    bVar40 = uVar29 == 2;
    uVar31 = uVar29 - 2;
    if (!bVar40) {
      uVar31 = uVar29;
    }
    puVar25[5] = uVar29;
    if ((!bVar40 && uVar29 != 0) && (int)uVar31 < 0 == (bVar40 && SBORROW4(uVar29,2))) {
      if (uVar29 == 1) {
        if ((puVar25[6] != 4) || (*(char *)((int)puVar25 + 0xb31) != '\0')) {
          if (puVar26 == (uint *)0x0) {
            uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            uVar28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            *puVar25 = 0;
            puVar25[3] = 0;
            puVar25[1] = 0;
            puVar25[2] = 0;
            puVar25[4] = 8;
            puVar25[7] = 0;
            puVar25[8] = uVar10;
            puVar25[9] = uVar12;
            puVar25[10] = uVar28;
            puVar25[0xb] = 0;
            puVar25[0xc] = uVar10;
            puVar25[0xd] = uVar12;
            puVar25[0xe] = uVar28;
            *(undefined4 *)((int)puVar25 + 0x3a) = 0;
            *(undefined4 *)((int)puVar25 + 0x3e) = uVar10;
            *(undefined4 *)((int)puVar25 + 0x42) = uVar12;
            *(undefined4 *)((int)puVar25 + 0x46) = uVar28;
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0xdf3ec);
            (*pcVar1)();
          }
          goto LAB_000de58c;
        }
      }
      else {
        if (puVar26 == (uint *)0x0) {
          uVar31 = 8;
          pbVar8 = (byte *)0x0;
          iVar5 = 0;
        }
        else {
LAB_000de58c:
          iVar5 = uVar33 * 8;
          uVar31 = iVar5 + 8;
          pbVar8 = (byte *)((int)puVar26 + (iVar5 >> 3));
        }
        pbVar34 = (byte *)(puVar25 + 7);
        puVar25[1] = pbVar8;
        *puVar25 = puVar26;
        puVar25[3] = iVar5;
        puVar25[4] = uVar31;
        puVar25[2] = 0;
        pbVar34[0] = 0;
        pbVar34[1] = 0;
        pbVar34[2] = 0;
        pbVar34[3] = 0;
        pbVar34[4] = 0;
        pbVar34[5] = 0;
        pbVar34[6] = 0;
        pbVar34[7] = 0;
        *(undefined8 *)(puVar25 + 9) = 0;
        *(undefined8 *)(puVar25 + 0xb) = 0;
        *(undefined8 *)(puVar25 + 0xd) = 0;
        *(undefined8 *)((int)puVar25 + 0x3a) = 0;
        *(undefined8 *)((int)puVar25 + 0x42) = 0;
        if (uVar29 == 3) {
          uVar16 = *puVar26;
          puVar25[2] = 7;
          uVar33 = uVar31;
          if (0xd < uVar31) {
            uVar33 = 0xe;
          }
          *(short *)((int)puVar25 + 0x1e) = (short)((uVar16 & 0xff) >> 1);
          uVar16 = *puVar26;
          puVar25[2] = uVar33;
          *(ushort *)(puVar25 + 8) =
               ((ushort)((uVar16 << 0x18) >> 0x10) & 0x1ff | (ushort)(uVar16 >> 8) & 0xff) >> 2;
          uVar38 = *(uint *)((int)puVar26 + 1);
          uVar16 = uVar33 + 8;
          if (uVar31 <= uVar33 + 8) {
            uVar16 = uVar31;
          }
          puVar25[2] = uVar16;
          uVar7 = uVar16 + 7;
          if (uVar31 <= uVar16 + 7) {
            uVar7 = uVar31;
          }
          *(ushort *)((int)puVar25 + 0x22) =
               (ushort)(byte)(((uVar38 << 0x18 | (uVar38 >> 8 & 0xff) << 0x10 |
                                (uVar38 >> 0x10 & 0xff) << 8 | uVar38 >> 0x18) << (uVar33 & 7)) >>
                             0x18);
          uVar38 = *(uint *)((int)puVar26 + (uVar16 >> 3));
          puVar25[2] = uVar7;
          uVar33 = uVar7 + 3;
          if (uVar31 <= uVar7 + 3) {
            uVar33 = uVar31;
          }
          *(byte *)((int)puVar25 + 0x26) =
               (byte)(((uVar38 << 0x18 | (uVar38 >> 8 & 0xff) << 0x10 | (uVar38 >> 0x10 & 0xff) << 8
                       | uVar38 >> 0x18) << (uVar16 & 7)) >> 0x19);
          uVar38 = *(uint *)((int)puVar26 + (uVar7 >> 3));
          puVar25[2] = uVar33;
          uVar16 = uVar33 + 10;
          if (uVar31 <= uVar33 + 10) {
            uVar16 = uVar31;
          }
          *(byte *)(puVar25 + 10) =
               (byte)(((uVar38 << 0x18 | (uVar38 >> 8 & 0xff) << 0x10 | (uVar38 >> 0x10 & 0xff) << 8
                       | uVar38 >> 0x18) << (uVar7 & 7)) >> 0x1d);
          uVar7 = *(uint *)((int)puVar26 + (uVar33 >> 3));
          puVar25[2] = uVar16;
          uVar38 = uVar16 + 4;
          if (uVar31 <= uVar16 + 4) {
            uVar38 = uVar31;
          }
          *(ushort *)(puVar25 + 0xb) =
               (ushort)(((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8
                         | uVar7 >> 0x18) << (uVar33 & 7)) >> 0x16);
          uVar7 = *(uint *)((int)puVar26 + (uVar16 >> 3));
          puVar25[2] = uVar38;
          uVar33 = uVar38 + 3;
          if (uVar31 <= uVar38 + 3) {
            uVar33 = uVar31;
          }
          *(byte *)(puVar25 + 0x11) =
               (byte)(((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                       uVar7 >> 0x18) << (uVar16 & 7)) >> 0x1c);
          uVar7 = *(uint *)((int)puVar26 + (uVar38 >> 3));
          puVar25[2] = uVar33;
          uVar16 = uVar33 + 10;
          if (uVar31 <= uVar33 + 10) {
            uVar16 = uVar31;
          }
          *(byte *)((int)puVar25 + 0x29) =
               (byte)(((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                       uVar7 >> 0x18) << (uVar38 & 7)) >> 0x1d);
          uVar7 = *(uint *)((int)puVar26 + (uVar33 >> 3));
          puVar25[2] = uVar16;
          uVar38 = uVar16 + 4;
          if (uVar31 <= uVar16 + 4) {
            uVar38 = uVar31;
          }
          *(ushort *)(puVar25 + 0xd) =
               (ushort)(((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8
                         | uVar7 >> 0x18) << (uVar33 & 7)) >> 0x16);
          uVar7 = *(uint *)((int)puVar26 + (uVar16 >> 3));
          puVar25[2] = uVar38;
          uVar33 = uVar38 + 3;
          if (uVar31 <= uVar38 + 3) {
            uVar33 = uVar31;
          }
          *(byte *)((int)puVar25 + 0x45) =
               (byte)(((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                       uVar7 >> 0x18) << (uVar16 & 7)) >> 0x1c);
          uVar7 = *(uint *)((int)puVar26 + (uVar38 >> 3));
          puVar25[2] = uVar33;
          uVar16 = uVar33 + 10;
          if (uVar31 <= uVar33 + 10) {
            uVar16 = uVar31;
          }
          *(byte *)((int)puVar25 + 0x2a) =
               (byte)(((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                       uVar7 >> 0x18) << (uVar38 & 7)) >> 0x1d);
          uVar38 = *(uint *)((int)puVar26 + (uVar33 >> 3));
          puVar25[2] = uVar16;
          if (uVar16 + 4 <= uVar31) {
            uVar31 = uVar16 + 4;
          }
          bVar19 = *(byte *)(puVar25 + 7);
          *(ushort *)(puVar25 + 0xf) =
               (ushort)(((uVar38 << 0x18 | (uVar38 >> 8 & 0xff) << 0x10 |
                          (uVar38 >> 0x10 & 0xff) << 8 | uVar38 >> 0x18) << (uVar33 & 7)) >> 0x16);
          uVar33 = *(uint *)((int)puVar26 + (uVar16 >> 3));
          puVar25[2] = uVar31;
          *(byte *)((int)puVar25 + 0x46) =
               (byte)(((uVar33 << 0x18 | (uVar33 >> 8 & 0xff) << 0x10 | (uVar33 >> 0x10 & 0xff) << 8
                       | uVar33 >> 0x18) << (uVar16 & 7)) >> 0x1c);
LAB_000de5d2:
          while (bVar19 == 0) {
            if ((byte *)((int)puVar25 + 0x49) == pbVar34) goto LAB_000de782;
            pbVar34 = pbVar34 + 1;
            bVar19 = *pbVar34;
          }
          uVar31 = (uint)(byte)(&DAT_00430628)[uVar29];
          if (uVar31 != 0) {
            iVar5 = uVar29 * 4;
            puVar9 = *(undefined4 **)(&DAT_005b20c0 + iVar5);
            goto LAB_000de600;
          }
        }
        else {
          if (uVar29 == 4) {
            uVar33 = *puVar26;
            puVar25[2] = 1;
            bVar19 = (byte)uVar33 >> 7;
            *(byte *)(puVar25 + 7) = bVar19;
            uVar16 = *puVar26;
            uVar33 = uVar31;
            if (0xc < uVar31) {
              uVar33 = 0xd;
            }
            puVar25[2] = 7;
            *(ushort *)((int)puVar25 + 0x1e) = ((ushort)((uVar16 << 0x18) >> 0x10) & 0x7fff) >> 9;
            uVar38 = *puVar26;
            uVar16 = uVar33 + 9;
            if (uVar31 <= uVar33 + 9) {
              uVar16 = uVar31;
            }
            puVar25[2] = uVar33;
            *(ushort *)(puVar25 + 8) =
                 ((ushort)((uVar38 << 0x18) >> 0x10) & 0x1ff | (ushort)(uVar38 >> 8) & 0xff) >> 3;
            uVar7 = *(uint *)((int)puVar26 + 1);
            puVar25[2] = uVar16;
            uVar38 = uVar16 + 7;
            if (uVar31 <= uVar16 + 7) {
              uVar38 = uVar31;
            }
            *(ushort *)((int)puVar25 + 0x22) =
                 (ushort)(((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 |
                            (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18) << (uVar33 & 7)) >> 0x17);
            uVar7 = *(uint *)((int)puVar26 + (uVar16 >> 3));
            puVar25[2] = uVar38;
            uVar33 = uVar38 + 7;
            if (uVar31 <= uVar38 + 7) {
              uVar33 = uVar31;
            }
            *(ushort *)(puVar25 + 9) =
                 (ushort)(((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 |
                            (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18) << (uVar16 & 7)) >> 0x19);
            uVar7 = *(uint *)((int)puVar26 + (uVar38 >> 3));
            uVar16 = uVar33 + 5;
            if (uVar31 <= uVar33 + 5) {
              uVar16 = uVar31;
            }
            puVar25[2] = uVar33;
            uVar14 = uVar16 + 3;
            if (uVar31 <= uVar16 + 3) {
              uVar14 = uVar31;
            }
            *(byte *)((int)puVar25 + 0x26) =
                 (byte)(((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8
                         | uVar7 >> 0x18) << (uVar38 & 7)) >> 0x19);
            uVar7 = *(uint *)((int)puVar26 + (uVar33 >> 3));
            puVar25[2] = uVar16;
            uVar38 = uVar14 + 8;
            if (uVar31 <= uVar14 + 8) {
              uVar38 = uVar31;
            }
            *(byte *)((int)puVar25 + 0x27) =
                 (byte)(((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8
                         | uVar7 >> 0x18) << (uVar33 & 7)) >> 0x1b);
            uVar7 = *(uint *)((int)puVar26 + (uVar16 >> 3));
            puVar25[2] = uVar14;
            uVar33 = uVar38 + 8;
            if (uVar31 <= uVar38 + 8) {
              uVar33 = uVar31;
            }
            *(byte *)(puVar25 + 10) =
                 (byte)(((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8
                         | uVar7 >> 0x18) << (uVar16 & 7)) >> 0x1d);
            uVar7 = *(uint *)((int)puVar26 + (uVar14 >> 3));
            puVar25[2] = uVar38;
            uVar16 = uVar33 + 8;
            if (uVar31 <= uVar33 + 8) {
              uVar16 = uVar31;
            }
            *(ushort *)(puVar25 + 0xb) =
                 (ushort)(byte)(((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 |
                                  (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18) << (uVar14 & 7)) >>
                               0x18);
            uVar14 = *(uint *)((int)puVar26 + (uVar38 >> 3));
            puVar25[2] = uVar33;
            uVar7 = uVar16 + 0xb;
            if (uVar31 <= uVar16 + 0xb) {
              uVar7 = uVar31;
            }
            *(ushort *)((int)puVar25 + 0x2e) =
                 (ushort)(byte)(((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 |
                                  (uVar14 >> 0x10 & 0xff) << 8 | uVar14 >> 0x18) << (uVar38 & 7)) >>
                               0x18);
            uVar14 = *(uint *)((int)puVar26 + (uVar33 >> 3));
            puVar25[2] = uVar16;
            uVar38 = uVar7 + 5;
            if (uVar31 <= uVar7 + 5) {
              uVar38 = uVar31;
            }
            *(ushort *)(puVar25 + 0xc) =
                 (ushort)(byte)(((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 |
                                  (uVar14 >> 0x10 & 0xff) << 8 | uVar14 >> 0x18) << (uVar33 & 7)) >>
                               0x18);
            uVar14 = *(uint *)((int)puVar26 + (uVar16 >> 3));
            puVar25[2] = uVar7;
            uVar33 = uVar38 + 3;
            if (uVar31 <= uVar38 + 3) {
              uVar33 = uVar31;
            }
            *(ushort *)((int)puVar25 + 0x32) =
                 (ushort)(((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 |
                            (uVar14 >> 0x10 & 0xff) << 8 | uVar14 >> 0x18) << (uVar16 & 7)) >> 0x15)
            ;
            uVar14 = *(uint *)((int)puVar26 + (uVar7 >> 3));
            puVar25[2] = uVar38;
            uVar16 = uVar33 + 8;
            if (uVar31 <= uVar33 + 8) {
              uVar16 = uVar31;
            }
            *(byte *)(puVar25 + 0x11) =
                 (byte)(((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 |
                          (uVar14 >> 0x10 & 0xff) << 8 | uVar14 >> 0x18) << (uVar7 & 7)) >> 0x1b);
            uVar14 = *(uint *)((int)puVar26 + (uVar38 >> 3));
            puVar25[2] = uVar33;
            uVar7 = uVar16 + 8;
            if (uVar31 <= uVar16 + 8) {
              uVar7 = uVar31;
            }
            *(byte *)((int)puVar25 + 0x29) =
                 (byte)(((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 |
                          (uVar14 >> 0x10 & 0xff) << 8 | uVar14 >> 0x18) << (uVar38 & 7)) >> 0x1d);
            uVar14 = *(uint *)((int)puVar26 + (uVar33 >> 3));
            puVar25[2] = uVar16;
            uVar38 = uVar7 + 8;
            if (uVar31 <= uVar7 + 8) {
              uVar38 = uVar31;
            }
            *(ushort *)(puVar25 + 0xd) =
                 (ushort)(byte)(((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 |
                                  (uVar14 >> 0x10 & 0xff) << 8 | uVar14 >> 0x18) << (uVar33 & 7)) >>
                               0x18);
            uVar14 = *(uint *)((int)puVar26 + (uVar16 >> 3));
            puVar25[2] = uVar7;
            uVar33 = uVar38 + 0xb;
            if (uVar31 <= uVar38 + 0xb) {
              uVar33 = uVar31;
            }
            *(ushort *)((int)puVar25 + 0x36) =
                 (ushort)(byte)(((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 |
                                  (uVar14 >> 0x10 & 0xff) << 8 | uVar14 >> 0x18) << (uVar16 & 7)) >>
                               0x18);
            uVar14 = *(uint *)((int)puVar26 + (uVar7 >> 3));
            puVar25[2] = uVar38;
            uVar16 = uVar33 + 5;
            if (uVar31 <= uVar33 + 5) {
              uVar16 = uVar31;
            }
            *(ushort *)(puVar25 + 0xe) =
                 (ushort)(byte)(((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 |
                                  (uVar14 >> 0x10 & 0xff) << 8 | uVar14 >> 0x18) << (uVar7 & 7)) >>
                               0x18);
            uVar14 = *(uint *)((int)puVar26 + (uVar38 >> 3));
            puVar25[2] = uVar33;
            uVar7 = uVar16 + 3;
            if (uVar31 <= uVar16 + 3) {
              uVar7 = uVar31;
            }
            *(ushort *)((int)puVar25 + 0x3a) =
                 (ushort)(((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 |
                            (uVar14 >> 0x10 & 0xff) << 8 | uVar14 >> 0x18) << (uVar38 & 7)) >> 0x15)
            ;
            uVar14 = *(uint *)((int)puVar26 + (uVar33 >> 3));
            puVar25[2] = uVar16;
            uVar38 = uVar7 + 8;
            if (uVar31 <= uVar7 + 8) {
              uVar38 = uVar31;
            }
            *(byte *)((int)puVar25 + 0x45) =
                 (byte)(((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 |
                          (uVar14 >> 0x10 & 0xff) << 8 | uVar14 >> 0x18) << (uVar33 & 7)) >> 0x1b);
            uVar14 = *(uint *)((int)puVar26 + (uVar16 >> 3));
            puVar25[2] = uVar7;
            uVar33 = uVar38 + 8;
            if (uVar31 <= uVar38 + 8) {
              uVar33 = uVar31;
            }
            *(byte *)((int)puVar25 + 0x2a) =
                 (byte)(((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 |
                          (uVar14 >> 0x10 & 0xff) << 8 | uVar14 >> 0x18) << (uVar16 & 7)) >> 0x1d);
            uVar14 = *(uint *)((int)puVar26 + (uVar7 >> 3));
            puVar25[2] = uVar38;
            uVar16 = uVar33 + 8;
            if (uVar31 <= uVar33 + 8) {
              uVar16 = uVar31;
            }
            *(ushort *)(puVar25 + 0xf) =
                 (ushort)(byte)(((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 |
                                  (uVar14 >> 0x10 & 0xff) << 8 | uVar14 >> 0x18) << (uVar7 & 7)) >>
                               0x18);
            uVar14 = *(uint *)((int)puVar26 + (uVar38 >> 3));
            puVar25[2] = uVar33;
            uVar7 = uVar16 + 0xb;
            if (uVar31 <= uVar16 + 0xb) {
              uVar7 = uVar31;
            }
            *(ushort *)((int)puVar25 + 0x3e) =
                 (ushort)(byte)(((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 |
                                  (uVar14 >> 0x10 & 0xff) << 8 | uVar14 >> 0x18) << (uVar38 & 7)) >>
                               0x18);
            uVar38 = *(uint *)((int)puVar26 + (uVar33 >> 3));
            puVar25[2] = uVar16;
            *(ushort *)(puVar25 + 0x10) =
                 (ushort)(byte)(((uVar38 << 0x18 | (uVar38 >> 8 & 0xff) << 0x10 |
                                  (uVar38 >> 0x10 & 0xff) << 8 | uVar38 >> 0x18) << (uVar33 & 7)) >>
                               0x18);
            uVar38 = *(uint *)((int)puVar26 + (uVar16 >> 3));
            puVar25[2] = uVar7;
            uVar33 = uVar7 + 5;
            if (uVar31 <= uVar7 + 5) {
              uVar33 = uVar31;
            }
            uVar14 = uVar33 & 7;
            uVar39 = uVar33 >> 3;
            *(ushort *)((int)puVar25 + 0x42) =
                 (ushort)(((uVar38 << 0x18 | (uVar38 >> 8 & 0xff) << 0x10 |
                            (uVar38 >> 0x10 & 0xff) << 8 | uVar38 >> 0x18) << (uVar16 & 7)) >> 0x15)
            ;
            uVar16 = *(uint *)((int)puVar26 + (uVar7 >> 3));
            puVar25[2] = uVar33;
            if ((int)uVar33 < (int)uVar31) {
              uVar33 = uVar33 + 1;
            }
            *(byte *)((int)puVar25 + 0x46) =
                 (byte)(((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 |
                          (uVar16 >> 0x10 & 0xff) << 8 | uVar16 >> 0x18) << (uVar7 & 7)) >> 0x1b);
            bVar3 = *(byte *)((int)puVar26 + uVar39);
            puVar25[2] = uVar33;
            *(char *)(puVar25 + 0x12) = (char)(((uint)bVar3 << uVar14 & 0xff) >> 7);
            goto LAB_000de5d2;
          }
          if (uVar29 != 1) {
            bVar19 = *(byte *)(puVar25 + 7);
            goto LAB_000de5d2;
          }
          uVar33 = *puVar26;
          puVar25[2] = 4;
          if (0xf < uVar31) {
            uVar31 = 0x10;
          }
          uVar38 = (uVar33 & 0xff) >> 4;
          *(short *)((int)puVar25 + 0x1e) = (short)uVar38;
          uVar33 = *puVar26;
          puVar25[2] = 8;
          *(ushort *)(puVar25 + 8) = (ushort)((byte)uVar33 & 0xf);
          uVar16 = *(uint *)((int)puVar26 + 1);
          puVar25[2] = uVar31;
          *(char *)((int)puVar25 + 0x47) = (char)uVar16;
          if (uVar38 == 0xf) {
            if ((uVar33 & 0xf) == 0xf) {
              if ((uVar16 & 0xff) == 0xff) goto LAB_000de782;
              iVar5 = 4;
              uVar31 = 2;
              puVar9 = &DAT_005b20b8;
            }
            else {
              iVar5 = 4;
              uVar31 = 2;
              puVar9 = &DAT_005b20b8;
            }
          }
          else {
            iVar5 = 4;
            uVar31 = 2;
            puVar9 = &DAT_005b20b8;
          }
LAB_000de600:
          iVar32 = 0;
          piVar37 = puVar9 + -1;
          iVar27 = 0;
          pbVar8 = (byte *)(*(int *)(&DAT_005b20d4 + iVar5) + -1);
          do {
            pbVar8 = pbVar8 + 1;
            uVar33 = (uint)*pbVar8;
            piVar37 = piVar37 + 1;
            iVar5 = *piVar37;
            if (uVar33 != 0) {
              iVar20 = uVar33 * *(ushort *)((int)puVar25 + iVar27 * 2 + 0x1e);
              puVar25[iVar32 + 0x13] = *(undefined4 *)(iVar5 + iVar20 * 4);
              if (uVar33 != 1) {
                puVar9 = (undefined4 *)(iVar5 + (iVar20 + 1) * 4);
                puVar25[iVar32 + 0x14] = *puVar9;
                if (((((uVar33 != 2) && (puVar25[iVar32 + 0x15] = puVar9[1], uVar33 != 3)) &&
                     (puVar25[iVar32 + 0x16] = puVar9[2], uVar33 != 4)) &&
                    ((puVar25[iVar32 + 0x17] = puVar9[3], uVar33 != 5 &&
                     (puVar25[iVar32 + 0x18] = puVar9[4], uVar33 != 6)))) &&
                   ((puVar25[iVar32 + 0x19] = puVar9[5], uVar33 != 7 &&
                    (puVar25[iVar32 + 0x1a] = puVar9[6], uVar33 != 8)))) {
                  puVar25[iVar32 + 0x1b] = puVar9[7];
                  if (uVar33 != 9) {
                    puVar25[iVar32 + 0x1c] = puVar9[8];
                  }
                }
              }
              iVar32 = iVar32 + uVar33;
            }
            iVar27 = iVar27 + 1;
          } while (iVar27 < (int)uVar31);
        }
        if (((((float)puVar25[0x13] <= (float)puVar25[0x14]) &&
             (NAN((float)puVar25[0x14]) || NAN((float)puVar25[0x15]))) &&
            (((float)puVar25[0x15] <= (float)puVar25[0x16] &&
             ((((float)puVar25[0x16] <= (float)puVar25[0x17] &&
               ((float)puVar25[0x17] <= (float)puVar25[0x18])) &&
              (NAN((float)puVar25[0x18]) || NAN((float)puVar25[0x19]))))))) &&
           ((((float)puVar25[0x19] <= (float)puVar25[0x1a] &&
             (fVar45 = (float)puVar25[0x1b], NAN((float)puVar25[0x1a]) || NAN(fVar45))) &&
            (uVar16 = in_fpscr & 0xfffffff | (uint)(fVar45 < (float)puVar25[0x1c]) << 0x1f,
            uVar33 = uVar16 | (uint)(NAN(fVar45) || NAN((float)puVar25[0x1c])) << 0x1c,
            (byte)(uVar16 >> 0x1f) != ((byte)(uVar33 >> 0x1c) & 1))))) {
          if (1 < uVar31) {
            iVar5 = 0;
            auVar49 = ZEXT816(0x3f804c26be3b06cf) << 0x40;
            pbVar8 = (byte *)(*(int *)(&DAT_005b20d4 + uVar29 * 4) + -1);
            do {
              pbVar8 = pbVar8 + 1;
              iVar5 = iVar5 + (uint)*pbVar8;
              auVar49._0_8_ = (double)((float)puVar25[iVar5 + 0x13] - (float)puVar25[iVar5 + 0x12]);
              uVar16 = uVar33 & 0xfffffff | (uint)(auVar49._0_8_ == auVar49._8_8_) << 0x1e;
              uVar33 = uVar16 | (uint)(auVar49._8_8_ <= auVar49._0_8_) << 0x1d;
              if (!(bool)((byte)(uVar33 >> 0x1d) & 1) || SUB41(uVar16 >> 0x1e,0)) goto LAB_000de782;
            } while (pbVar8 != (byte *)(uVar31 + *(int *)(&DAT_005b20d4 + uVar29 * 4) + -2));
          }
          if (1 < uVar29 - 3) {
            local_19c = 20.0;
            local_1a0 = 20.0;
            local_1a4 = 20.0;
            bVar19 = *(byte *)((int)puVar25 + 0x47);
            iVar5 = (uint)bVar19 * 0xc;
            dVar41 = pow(10.0,(double)*(float *)(&DAT_00430648 + iVar5));
            fVar45 = *(float *)(&DAT_0043064c + iVar5);
            puVar25[0x2c7] = (float)dVar41;
            dVar41 = pow(10.0,(double)fVar45);
            fVar45 = *(float *)(&DAT_00430650 + iVar5);
            puVar25[0x2c8] = (float)dVar41;
            dVar41 = pow(10.0,(double)fVar45);
            puVar25[0x2c9] = (float)dVar41;
            *(byte *)(puVar25 + 0x2cc) = bVar19;
            goto LAB_000deed2;
          }
          if (*(byte *)((int)puVar25 + 0x26) < 0x65) {
            fVar45 = (float)VectorSignedToFloat(*(byte *)((int)puVar25 + 0x26) + 0x14,
                                                (byte)(uVar33 >> 0x16) & 3);
            puVar25[0xfb] = fVar45;
            if (*(byte *)((int)puVar25 + 0x27) != 0) {
              fVar42 = (float)VectorSignedToFloat((uint)*(byte *)((int)puVar25 + 0x27),
                                                  (byte)(uVar33 >> 0x16) & 3);
              if (100 < (int)((fVar45 - fVar42) + 16.0) - 0x14U) goto LAB_000de782;
              if ((uVar29 == 4) && (*(char *)((int)puVar25 + 0xb31) != '\0')) {
                puVar9 = puVar25 + 0xff;
                memcpy(puVar9,puVar25 + 0x1bf,0x200);
                fVar46 = (float)puVar25[0xfc];
                uVar29 = 0x35;
                pfVar30 = (float *)&DAT_00430640;
                fVar43 = 0.6625;
                fVar47 = (fVar46 - fVar42) + 16.0;
                fVar42 = ABS(fVar45 - fVar46);
                puVar25[0xfc] = fVar47;
                uVar31 = uVar33 & 0xfffffff | (uint)(fVar42 < 15.0) << 0x1f |
                         (uint)(fVar42 == 15.0) << 0x1e;
                uVar33 = uVar31 | (uint)NAN(fVar42) << 0x1c;
                bVar19 = (byte)(uVar31 >> 0x18);
                pbVar8 = &DAT_00430631;
                fVar42 = 0.0;
                fVar44 = 0.3313;
                if (!(bool)(bVar19 >> 6 & 1) && bVar19 >> 7 == ((byte)(uVar33 >> 0x1c) & 1)) {
                  fVar46 = fVar45;
                }
                while( true ) {
                  local_1a4 = fVar46 * fVar42 + (1.0 - fVar42) * fVar47;
                  local_19c = fVar46 * fVar43 + (1.0 - fVar43) * fVar47;
                  local_1a0 = fVar46 * fVar44 + (1.0 - fVar44) * fVar47;
                  FUN_000dda08(puVar25[0xfd],puVar25,puVar25 + 0x17f,&local_1a4,uVar29);
                  memmove(puVar9,puVar9 + uVar29,0x200);
                  if (pfVar30 == (float *)&DAT_00430648) break;
                  uVar29 = (uint)*pbVar8;
                  pfVar35 = pfVar30 + -1;
                  fVar47 = (float)puVar25[0xfc];
                  fVar43 = *pfVar30;
                  pfVar30 = pfVar30 + 1;
                  pbVar8 = pbVar8 + 1;
                  fVar42 = fVar44;
                  fVar44 = *pfVar35;
                }
                fVar45 = (float)puVar25[0xfb];
              }
            }
            puVar25[0xfe] = 0;
            puVar25[0xfd] = 0;
            fVar42 = ABS(fVar45 - (float)puVar25[0xfc]);
            uVar31 = uVar33 & 0xfffffff | (uint)(fVar42 < 15.0) << 0x1f |
                     (uint)(fVar42 == 15.0) << 0x1e;
            uVar33 = uVar31 | (uint)NAN(fVar42) << 0x1c;
            bVar19 = (byte)(uVar31 >> 0x18);
            if (!(bool)(bVar19 >> 6 & 1) && bVar19 >> 7 == ((byte)(uVar33 >> 0x1c) & 1)) {
              puVar25[0xfc] = fVar45;
            }
LAB_000deed2:
            local_1e0 = puVar25 + 0xff;
            local_1e8 = puVar25 + 0x2c7;
            fVar45 = 0.1667;
            local_1d8 = puVar25 + 0x13;
            local_1d4 = puVar25 + 0x1d;
            pbVar8 = (byte *)(puVar25 + 10);
            uVar31 = 0x35;
            pfVar30 = (float *)&DAT_00430634;
            local_1ec = puVar25;
            do {
              local_1f4 = auStack_198;
              memset(local_148,0,0xf0);
              FUN_00077df4(1.0 - fVar45,local_1f4,local_1d4,local_1d8,10);
              if (puVar25[5] != 1) {
                fVar42 = (float)puVar25[0xfb];
                fVar45 = (float)puVar25[0xfc];
                local_1a4 = fVar42 * *pfVar30 + (1.0 - *pfVar30) * fVar45;
                local_1a0 = fVar42 * pfVar30[1] + (1.0 - pfVar30[1]) * fVar45;
                local_19c = fVar42 * pfVar30[2] + (1.0 - pfVar30[2]) * fVar45;
              }
              local_1d0 = pbVar8 + (-0x27 - (int)puVar25);
              lVar6 = lrintf((local_1a4 + local_1a0) * 0.5);
              FUN_000dd7a8(local_1f4,&local_170);
              if ((*(char *)(puVar25 + 7) != '\0') && (*(char *)((int)puVar25 + 0xb31) != '\0')) {
                local_170 = local_170 * 0.75;
                local_16c = local_16c * 0.5625;
                local_168 = local_168 * 0.421875;
                local_164 = local_164 * 0.31640625;
                local_160 = local_160 * 0.23730469;
                local_15c = local_15c * 0.17797852;
                local_158 = local_158 * 0.13348389;
                local_154 = local_154 * 0.100112915;
                local_150 = local_150 * 0.07508469;
                local_14c = local_14c * 0.056313515;
              }
              if (puVar25[5] == 1) {
                iVar5 = 1;
                if (uVar31 != 0) {
                  local_1e4 = (undefined4 *)(uVar31 * 4);
                  uVar10 = *local_1e8;
                  puVar9 = puVar25 + 0x17f;
                  do {
                    puVar21 = puVar9 + 1;
                    *puVar9 = uVar10;
                    puVar9 = puVar21;
                  } while (puVar25 + 0x17f + uVar31 != puVar21);
                  memmove(local_1e0,local_1e0 + uVar31,0x200);
                  goto LAB_000df184;
                }
                memmove(local_1e0,local_1e0,0x200);
                local_1e4 = (undefined4 *)0x0;
              }
              else {
                pfVar35 = (float *)(puVar25 + 0x17f);
                dVar41 = 0.5;
                dVar48 = (double)VectorSignedToFloat(pbVar8[0x1c] + 1,(byte)(uVar33 >> 0x16) & 3);
                if (puVar25[5] != 3) {
                  dVar41 = 0.25;
                }
                dVar41 = exp(dVar48 * dVar41);
                uVar4 = *(undefined8 *)(puVar25 + 0xfd);
                fVar45 = *(float *)(&DAT_00431248 + (uint)*pbVar8 * 4);
                puVar25[0xfd] = (float)uVar4 + fVar45 / 3.0;
                puVar25[0xfe] = (float)((ulonglong)uVar4 >> 0x20) + (float)dVar41 / 3.0;
                FUN_000dda08(fVar45,puVar25,pfVar35,&local_1a4,uVar31);
                iVar5 = puVar25[5];
                if (iVar5 == 4) {
                  uVar2 = *(ushort *)((int)local_1ec + 0x32);
                  uVar29 = *(ushort *)(local_1ec + 0xb) & 0x7f;
                  bVar40 = (*(ushort *)(local_1ec + 0xb) & 0x80) == 0;
                  uVar16 = (uVar2 & 0x7ff) >> 9;
                  if (bVar40) {
                    fVar42 = 1.0;
                  }
                  else {
                    fVar42 = -1.0;
                  }
                  fVar46 = -1.0;
                  puVar17 = (undefined1 *)(uVar29 / 0xb);
                  if (!bVar40) {
                    fVar46 = 1.0;
                  }
                  puVar13 = (undefined1 *)(uVar29 % 0xb);
                  puVar18 = puVar17;
                  if (puVar13 < puVar17) {
                    puVar18 = auStack_58;
                  }
                  local_148[(int)puVar17 * 5 + uVar16] = fVar42;
                  iVar27 = (int)puVar13 * 5 + uVar16;
                  if (puVar13 < puVar17) {
                    pfVar24 = (float *)(puVar18 + iVar27 * 4);
                  }
                  else {
                    pfVar24 = local_148 + iVar27;
                    fVar46 = *pfVar24;
                  }
                  if (puVar13 < puVar17) {
                    pfVar24[-0x3c] = fVar46;
                  }
                  else {
                    *pfVar24 = fVar46 + fVar42;
                  }
                  uVar29 = *(ushort *)((int)local_1ec + 0x2e) & 0x7f;
                  bVar40 = (*(ushort *)((int)local_1ec + 0x2e) & 0x80) == 0;
                  if (bVar40) {
                    fVar42 = 1.0;
                  }
                  else {
                    fVar42 = -1.0;
                  }
                  fVar46 = -1.0;
                  puVar18 = (undefined1 *)(uVar29 / 0xb);
                  puVar17 = (undefined1 *)(uVar29 % 0xb);
                  if (!bVar40) {
                    fVar46 = 1.0;
                  }
                  puVar13 = puVar18;
                  if (puVar17 < puVar18) {
                    puVar13 = auStack_58;
                  }
                  local_148[(int)puVar18 * 5 + uVar16 + 1] = fVar42;
                  iVar27 = (int)puVar17 * 5 + uVar16 + 1;
                  if (puVar17 < puVar18) {
                    pfVar24 = (float *)(puVar13 + iVar27 * 4);
                  }
                  else {
                    pfVar24 = local_148 + iVar27;
                    fVar46 = *pfVar24;
                  }
                  uVar29 = uVar16 + 2;
                  if (puVar17 < puVar18) {
                    pfVar24[-0x3c] = fVar46;
                  }
                  else {
                    *pfVar24 = fVar46 + fVar42;
                  }
                  uVar38 = *(ushort *)(local_1ec + 0xc) & 0x7f;
                  bVar40 = (*(ushort *)(local_1ec + 0xc) & 0x80) == 0;
                  iVar27 = uVar29 - (((uint)((ulonglong)uVar29 * 0xcccccccd >> 0x20) & 0xfffffffc) +
                                    uVar29 / 5);
                  if (bVar40) {
                    fVar42 = 1.0;
                  }
                  else {
                    fVar42 = -1.0;
                  }
                  fVar46 = -1.0;
                  puVar18 = (undefined1 *)(uVar38 / 0xb);
                  puVar17 = (undefined1 *)(uVar38 % 0xb);
                  if (!bVar40) {
                    fVar46 = 1.0;
                  }
                  puVar13 = puVar18;
                  if (puVar17 < puVar18) {
                    puVar13 = auStack_58;
                  }
                  local_148[(int)puVar18 * 5 + iVar27] = fVar42;
                  iVar27 = iVar27 + (int)puVar17 * 5;
                  if (puVar17 < puVar18) {
                    pfVar24 = (float *)(puVar13 + iVar27 * 4);
                  }
                  else {
                    pfVar24 = local_148 + iVar27;
                  }
                  uVar29 = uVar2 & 0x7f;
                  if (puVar17 < puVar18) {
                    pfVar24[-0x3c] = fVar46;
                  }
                  else {
                    *pfVar24 = *pfVar24 + fVar42;
                  }
                  uVar38 = uVar16 + 3;
                  uVar16 = uVar16 + 4;
                  if ((uVar2 & 0x100) == 0) {
                    fVar42 = 1.0;
                  }
                  else {
                    fVar42 = -1.0;
                  }
                  fVar46 = -1.0;
                  if ((uVar2 & 0x80) == 0) {
                    fVar46 = 1.0;
                  }
                  local_148[(uVar29 / 0xb) * 5 +
                            (uVar38 - (((uint)((ulonglong)uVar38 * 0xcccccccd >> 0x20) & 0xfffffffc)
                                      + uVar38 / 5))] = fVar42;
                  local_148[(uVar29 % 0xb) * 5 +
                            (uVar16 - (((uint)((ulonglong)uVar16 * 0xcccccccd >> 0x20) & 0xfffffffc)
                                      + uVar16 / 5))] = fVar46;
                }
                else {
                  fVar42 = -1.0;
                  uVar29 = (uint)*(ushort *)(local_1ec + 0xb);
                  pfVar24 = local_148 + (uVar29 & 7) * 7 + 4;
                  if ((*(ushort *)(local_1ec + 0xb) & 0x200) == 0) {
                    fVar42 = 1.0;
                  }
                  pfVar11 = local_148 + ((uVar29 & 0x38) - ((uVar29 & 0x3f) >> 3)) + 2;
                  pfVar22 = local_148 + ((uVar29 & 0x1ff) >> 6) * 7;
                  *pfVar24 = *pfVar24 + fVar42;
                  *pfVar11 = *pfVar11 - fVar42;
                  *pfVar22 = *pfVar22 + fVar42;
                }
                fVar42 = 0.2;
                uVar33 = uVar33 & 0xfffffff;
                if (0.2 <= fVar45) {
                  uVar33 = uVar33 | (uint)(fVar45 < 0.9) << 0x1f | (uint)(fVar45 == 0.9) << 0x1e;
                  bVar19 = (byte)(uVar33 >> 0x18);
                  fVar42 = fVar45;
                  if (!(bool)(bVar19 >> 6 & 1) && (bool)(bVar19 >> 7) == NAN(fVar45)) {
                    fVar42 = 0.9;
                  }
                }
                if (lVar6 < (int)uVar31) {
                  pfVar11 = local_148 + lVar6;
                  pfVar24 = local_148;
                  do {
                    fVar45 = *pfVar24;
                    pfVar24 = pfVar24 + 1;
                    *pfVar11 = *pfVar11 + fVar45 * fVar42;
                    pfVar11 = pfVar11 + 1;
                  } while (local_148 + uVar31 != pfVar11);
                }
                iVar27 = (int)(short)uVar31;
                pfVar11 = pfVar35 + uVar31;
                pfVar24 = local_148;
                if (uVar31 == 0) {
                  pfVar35 = (float *)(puVar25 + 0x2ca);
                  fVar45 = *pfVar35 + 0.2;
                  uVar29 = uVar33 & 0xfffffff | (uint)(fVar45 < 1.0) << 0x1f |
                           (uint)(fVar45 == 1.0) << 0x1e;
                  uVar33 = uVar29 | (uint)NAN(fVar45) << 0x1c;
                  bVar19 = (byte)(uVar29 >> 0x18);
                  if ((bool)(bVar19 >> 6 & 1) || bVar19 >> 7 != ((byte)(uVar33 >> 0x1c) & 1)) {
                    local_1e4 = (undefined4 *)0x0;
                    *pfVar35 = fVar45;
                    memmove(local_1e0,local_1e0,0x200);
                  }
                  else {
                    *pfVar35 = 1.0;
                    local_1e4 = (undefined4 *)0x0;
                    memmove(local_1e0,local_1e0,0x200);
                  }
                }
                else {
                  do {
                    fVar45 = *pfVar24;
                    pfVar24 = pfVar24 + 1;
                    *pfVar35 = *pfVar35 + fVar45 * (float)dVar41;
                    pfVar35 = pfVar35 + 1;
                  } while (pfVar11 != pfVar35);
                  pfVar35 = (float *)(puVar25 + 0x2ca);
                  fVar45 = *pfVar35 + 0.2;
                  uVar29 = uVar33 & 0xfffffff | (uint)(fVar45 < 1.0) << 0x1f |
                           (uint)(fVar45 == 1.0) << 0x1e;
                  uVar33 = uVar29 | (uint)NAN(fVar45) << 0x1c;
                  bVar19 = (byte)(uVar29 >> 0x18);
                  if ((bool)(bVar19 >> 6 & 1) || bVar19 >> 7 != ((byte)(uVar33 >> 0x1c) & 1)) {
                    local_1e4 = (undefined4 *)(iVar27 * 4);
                    *pfVar35 = fVar45;
                    memmove(local_1e0,local_1e0 + iVar27,0x200);
                  }
                  else {
                    *pfVar35 = 1.0;
                    local_1e4 = (undefined4 *)(iVar27 * 4);
                    memmove(local_1e0,local_1e0 + iVar27,0x200);
                  }
LAB_000df184:
                  pfVar24 = (float *)(puVar25 + 0x17f);
                  iVar27 = 0;
                  pfVar35 = local_148;
                  do {
                    iVar27 = iVar27 + 1;
                    fVar45 = *pfVar24;
                    pfVar24 = pfVar24 + 1;
                    *pfVar35 = fVar45;
                    *pfVar35 = fVar45 - local_14c * (float)puVar25[0x30];
                    puVar25[0x30] = puVar25[0x2f];
                    *pfVar35 = *pfVar35 - (float)puVar25[0x2f] * local_150;
                    puVar25[0x2f] = puVar25[0x2e];
                    *pfVar35 = *pfVar35 - (float)puVar25[0x2e] * local_154;
                    puVar25[0x2e] = puVar25[0x2d];
                    *pfVar35 = *pfVar35 - (float)puVar25[0x2d] * local_158;
                    puVar25[0x2d] = puVar25[0x2c];
                    *pfVar35 = *pfVar35 - (float)puVar25[0x2c] * local_15c;
                    puVar25[0x2c] = puVar25[0x2b];
                    *pfVar35 = *pfVar35 - (float)puVar25[0x2b] * local_160;
                    puVar25[0x2b] = puVar25[0x2a];
                    *pfVar35 = *pfVar35 - (float)puVar25[0x2a] * local_164;
                    puVar25[0x2a] = puVar25[0x29];
                    *pfVar35 = *pfVar35 - (float)puVar25[0x29] * local_168;
                    puVar25[0x29] = puVar25[0x28];
                    *pfVar35 = *pfVar35 - (float)puVar25[0x28] * local_16c;
                    puVar25[0x28] = puVar25[0x27];
                    fVar45 = *pfVar35 - local_170 * (float)puVar25[0x27];
                    *pfVar35 = fVar45;
                    puVar25[0x27] = fVar45;
                    pfVar35 = pfVar35 + 1;
                  } while (iVar27 < (int)uVar31);
                }
              }
              pbVar8 = pbVar8 + 1;
              local_1e8 = local_1e8 + 1;
              pfVar30 = pfVar30 + 1;
              local_1ec = local_1ec + 2;
              FUN_000dde98(puVar25,local_148,&local_170,local_1f8,lVar6,&DAT_00431268 + iVar5 * 0x10
                           ,uVar31);
              if (pbVar8 == (byte *)((int)puVar25 + 0x2b)) goto LAB_000df332;
              uVar31 = (uint)local_1d0[0x430630];
              local_1f8 = local_1f8 + (int)local_1e4;
              fVar45 = *(float *)(&DAT_004312b8 + (int)local_1d0 * 4);
            } while( true );
          }
        }
      }
    }
  }
  else {
    if ((uVar31 < 0x17) && (uVar29 = *(uint *)(&DAT_004305cc + uVar31 * 4), -1 < (int)uVar29)) {
      av_log(param_1,0x30,"Bitrate byte is missing, guessing the bitrate from packet size.\n");
      uVar33 = uVar31;
      goto LAB_000de572;
    }
    puVar25[5] = 0xffffffff;
LAB_000dec48:
    av_log(param_1,0x18,"Frame #%d, %s\n",*(undefined4 *)(param_1 + 0x1ac),
           "bitrate cannot be determined.");
  }
LAB_000de782:
  av_log(param_1,0x18,"frame erasure\n");
  iVar5 = puVar25[5];
  if (iVar5 == 1) {
    puVar9 = puVar25 + 0x13;
    puVar21 = puVar25 + 0x1d;
    do {
      puVar23 = puVar21;
      puVar15 = puVar9;
      puVar21 = puVar23 + 4;
      uVar28 = puVar23[1];
      uVar12 = puVar23[2];
      uVar10 = puVar23[3];
      *puVar15 = *puVar23;
      puVar15[1] = uVar28;
      puVar15[2] = uVar12;
      puVar15[3] = uVar10;
      puVar9 = puVar15 + 4;
    } while (puVar21 != puVar25 + 0x25);
    uVar10 = puVar23[5];
    puVar15[4] = *puVar21;
    puVar15[5] = uVar10;
    if (*(char *)((int)puVar25 + 0xb31) == '\0') goto LAB_000de8ae;
LAB_000dec6c:
    puVar25[0xfd] = (float)puVar25[0xfd] * 0.75;
  }
  else {
    puVar25[0x13] = (float)*(undefined8 *)(puVar25 + 0x1d) * 0.875 + 0.006;
    puVar25[0x14] = (float)((ulonglong)*(undefined8 *)(puVar25 + 0x1d) >> 0x20) * 0.875 + 0.012;
    puVar25[0x15] = (float)*(undefined8 *)(puVar25 + 0x1f) * 0.875 + 0.018;
    puVar25[0x16] = (float)((ulonglong)*(undefined8 *)(puVar25 + 0x1f) >> 0x20) * 0.875 + 0.024;
    puVar25[0x17] = (float)*(undefined8 *)(puVar25 + 0x21) * 0.875 + 0.03;
    puVar25[0x18] = (float)((ulonglong)*(undefined8 *)(puVar25 + 0x21) >> 0x20) * 0.875 + 0.036;
    puVar25[0x19] = (float)*(undefined8 *)(puVar25 + 0x23) * 0.875 + 0.042;
    puVar25[0x1a] = (float)((ulonglong)*(undefined8 *)(puVar25 + 0x23) >> 0x20) * 0.875 + 0.048;
    puVar25[0x1b] = (float)puVar25[0x25] * 0.875 + 0.054;
    puVar25[0x1c] = (float)puVar25[0x26] * 0.875 + 0.06;
    if (*(char *)((int)puVar25 + 0xb31) != '\0') goto LAB_000dec6c;
  }
  if (iVar5 == 4) {
    memcpy(puVar25 + 0x1bf,puVar25 + 0xff,0x200);
  }
LAB_000de8ae:
  local_1d0 = (byte *)(puVar25 + 0xff);
  local_1e0 = puVar25 + 0x1d;
  local_1e4 = puVar25 + 0x13;
  if (puVar25[6] == 1) {
    puVar25[5] = 1;
    local_19c = 20.0;
    local_1a0 = 20.0;
    local_1a4 = 20.0;
    dVar41 = pow(10.0,(double)((*(float *)(&DAT_00430648 + (uint)*(byte *)(puVar25 + 0x2cc) * 0xc) +
                                (float)*(undefined8 *)
                                        (&DAT_0043064c + (uint)*(byte *)(puVar25 + 0x2cc) * 0xc) +
                               (float)((ulonglong)
                                       *(undefined8 *)
                                        (&DAT_0043064c + (uint)*(byte *)(puVar25 + 0x2cc) * 0xc) >>
                                      0x20)) / 3.0));
    fVar45 = (float)puVar25[0xfc];
    fVar46 = (float)puVar25[0xfb];
    fVar42 = (float)dVar41;
    puVar25[0x2c7] = fVar42;
    puVar25[0x2c8] = fVar42;
    puVar25[0x2c9] = fVar42;
  }
  else {
    fVar46 = (float)puVar25[0xfc];
    puVar25[5] = 4;
    puVar25[0xfb] = fVar46;
    fVar45 = fVar46;
  }
  local_1f0 = puVar25 + 0x2c7;
  fVar42 = 0.1667;
  pfVar35 = (float *)&DAT_00430634;
  pfVar30 = (float *)&DAT_004312c4;
  iVar5 = 1;
  uVar31 = 0x35;
  local_1d8 = local_1e4;
  local_1d4 = local_1e0;
  if (15.0 < ABS(fVar46 - fVar45)) {
    puVar25[0xfc] = fVar46;
  }
  do {
    FUN_00077df4(1.0 - fVar42,auStack_198,local_1e0,local_1e4,10);
    if (puVar25[5] != 1) {
      if (0.3 <= (float)puVar25[0xfd]) {
        fVar44 = (float)puVar25[0xfb];
        fVar45 = (float)puVar25[0xfc];
        fVar42 = (float)*(undefined8 *)(pfVar35 + 1);
        fVar46 = (float)((ulonglong)*(undefined8 *)(pfVar35 + 1) >> 0x20);
        local_1a4 = fVar44 * *pfVar35 + (1.0 - *pfVar35) * fVar45;
        local_1a0 = fVar44 * fVar42 + (1.0 - fVar42) * fVar45;
        local_19c = fVar44 * fVar46 + (1.0 - fVar46) * fVar45;
      }
      else {
        local_1a4 = *pfVar30;
        local_19c = pfVar30[2];
        local_1a0 = pfVar30[1];
      }
    }
    lVar6 = lrintf((local_1a0 + local_1a4) * 0.5);
    FUN_000dd7a8(auStack_198,&local_170);
    if (puVar25[5] == 1) {
      if (uVar31 != 0) {
        uVar10 = *local_1f0;
        puVar9 = puVar25 + 0x17f;
        do {
          puVar21 = puVar9 + 1;
          *puVar9 = uVar10;
          puVar9 = puVar21;
        } while (puVar25 + 0x17f + uVar31 != puVar21);
      }
    }
    else {
      pfVar24 = (float *)(puVar25 + 0x17f);
      FUN_000dda08(puVar25[0xfd],puVar25,pfVar24,&local_1a4,uVar31);
      pfVar11 = (float *)(puVar25 + 0x2ca);
      if (uVar31 == 0) {
        fVar45 = *pfVar11;
      }
      else {
        fVar45 = *pfVar11;
        pfVar22 = pfVar24 + uVar31;
        do {
          *pfVar24 = *pfVar24 * fVar45;
          pfVar24 = pfVar24 + 1;
        } while (pfVar22 != pfVar24);
      }
      fVar45 = fVar45 - 0.05;
      if (fVar45 <= 0.0) {
        fVar45 = 0.0;
      }
      *pfVar11 = fVar45;
    }
    memmove(local_1d0,(undefined4 *)((int)local_1d0 + uVar31 * 4),0x200);
    iVar27 = puVar25[5];
    if (iVar27 == 1) {
      if (uVar31 != 0) {
        uVar10 = *local_1f0;
        puVar9 = puVar25 + 0x17f;
        do {
          puVar21 = puVar9 + 1;
          *puVar9 = uVar10;
          puVar9 = puVar21;
        } while (puVar25 + 0x17f + uVar31 != puVar21);
        goto LAB_000de9e2;
      }
    }
    else if ((float)puVar25[0xfd] < 0.4) {
      fVar45 = (float)puVar25[0xfe];
      if (uVar31 != 0) {
        pfVar24 = (float *)(puVar25 + 0x17f);
        pfVar11 = pfVar24 + uVar31;
        do {
          *pfVar24 = fVar45 * 0.1 + *pfVar24;
          pfVar24 = pfVar24 + 1;
        } while (pfVar11 != pfVar24);
        goto LAB_000de9e2;
      }
    }
    else if (uVar31 != 0) {
LAB_000de9e2:
      pfVar11 = (float *)(puVar25 + 0x17f);
      iVar32 = 0;
      pfVar24 = local_148;
      do {
        iVar32 = iVar32 + 1;
        fVar45 = *pfVar11;
        pfVar11 = pfVar11 + 1;
        *pfVar24 = fVar45;
        *pfVar24 = fVar45 - local_14c * (float)puVar25[0x30];
        puVar25[0x30] = puVar25[0x2f];
        *pfVar24 = *pfVar24 - local_150 * (float)puVar25[0x2f];
        puVar25[0x2f] = puVar25[0x2e];
        *pfVar24 = *pfVar24 - local_154 * (float)puVar25[0x2e];
        puVar25[0x2e] = puVar25[0x2d];
        *pfVar24 = *pfVar24 - local_158 * (float)puVar25[0x2d];
        puVar25[0x2d] = puVar25[0x2c];
        *pfVar24 = *pfVar24 - local_15c * (float)puVar25[0x2c];
        puVar25[0x2c] = puVar25[0x2b];
        *pfVar24 = *pfVar24 - (float)puVar25[0x2b] * local_160;
        puVar25[0x2b] = puVar25[0x2a];
        *pfVar24 = *pfVar24 - (float)puVar25[0x2a] * local_164;
        puVar25[0x2a] = puVar25[0x29];
        *pfVar24 = *pfVar24 - (float)puVar25[0x29] * local_168;
        puVar25[0x29] = puVar25[0x28];
        *pfVar24 = *pfVar24 - (float)puVar25[0x28] * local_16c;
        puVar25[0x28] = puVar25[0x27];
        fVar45 = *pfVar24 - local_170 * (float)puVar25[0x27];
        *pfVar24 = fVar45;
        puVar25[0x27] = fVar45;
        pfVar24 = pfVar24 + 1;
      } while (iVar32 < (int)uVar31);
    }
    pfVar35 = pfVar35 + 1;
    pfVar30 = pfVar30 + 1;
    local_1f0 = local_1f0 + 1;
    FUN_000dde98(puVar25,local_148,&local_170,local_1f8,lVar6,&DAT_00431268 + iVar27 * 0x10,uVar31);
    if (iVar5 == 3) goto LAB_000deb98;
    iVar27 = iVar5 * 4;
    local_1f8 = local_1f8 + uVar31 * 4;
    uVar31 = (uint)(byte)(&DAT_00430630)[iVar5];
    iVar5 = iVar5 + 1;
    fVar42 = *(float *)(&DAT_004312b8 + iVar27);
  } while( true );
LAB_000df332:
  uVar36 = 0;
  goto LAB_000deb9c;
LAB_000deb98:
  uVar36 = 1;
LAB_000deb9c:
  puVar9 = local_1d8;
  do {
    puVar15 = puVar9;
    puVar21 = local_1d4;
    puVar9 = puVar15 + 4;
    uVar28 = puVar15[1];
    uVar10 = puVar15[2];
    uVar12 = puVar15[3];
    *puVar21 = *puVar15;
    puVar21[1] = uVar28;
    puVar21[2] = uVar10;
    puVar21[3] = uVar12;
    local_1d4 = puVar21 + 4;
  } while (puVar9 != local_1d8 + 8);
  uVar10 = puVar15[5];
  puVar21[4] = *puVar9;
  puVar21[5] = uVar10;
  *(undefined1 *)((int)puVar25 + 0xb31) = uVar36;
  puVar25[6] = puVar25[5];
  if (puVar25[5] != 1) {
    puVar25[0xfc] = puVar25[0xfb];
  }
  pfVar35 = (float *)*param_2;
  pfVar30 = pfVar35 + 0xa0;
  do {
    *pfVar35 = *pfVar35 * 3.0517578e-05;
    pfVar35 = pfVar35 + 1;
  } while (pfVar30 != pfVar35);
  *param_3 = 1;
  return *(int *)(param_4 + 0x1c);
}
