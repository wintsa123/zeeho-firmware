// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log、LZCOUNT、FUN_001cdaa0，使用字符串 "Skipped PREFIX SEI %d "，并访问全局量 LAB_001ce0e6，根据条件分支处理。
// 名称：FUN_001cddcc
// 地址：0x1cddcc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_001cddcc(int param_1)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint *puVar14;
  uint *puVar15;
  uint uVar16;
  char *local_34;

  iVar11 = *(int *)(param_1 + 0x88);
  local_34 = "Skipped PREFIX SEI %d\n";
  do {
    av_log(*(undefined4 *)(param_1 + 4),0x30,"Decoding SEI\n");
    uVar3 = *(uint *)(iVar11 + 0xdc);
    iVar9 = 0;
    uVar6 = *(uint *)(iVar11 + 0xd4);
    do {
      uVar12 = uVar6 & 7;
      uVar7 = uVar6 + 8;
      uVar5 = *(uint *)(*(int *)(iVar11 + 0xcc) + (uVar6 >> 3));
      uVar6 = uVar7;
      if (uVar3 <= uVar7) {
        uVar6 = uVar3;
      }
      *(uint *)(iVar11 + 0xd4) = uVar6;
      uVar5 = ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
               uVar5 >> 0x18) << uVar12) >> 0x18;
      iVar9 = iVar9 + uVar5;
    } while (uVar5 == 0xff);
    iVar13 = 0;
    do {
      uVar12 = uVar6 & 7;
      uVar7 = uVar6 + 8;
      uVar5 = *(uint *)(*(int *)(iVar11 + 0xcc) + (uVar6 >> 3));
      uVar6 = uVar7;
      if (uVar3 <= uVar7) {
        uVar6 = uVar3;
      }
      *(uint *)(iVar11 + 0xd4) = uVar6;
      uVar5 = ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
               uVar5 >> 0x18) << uVar12) >> 0x18;
      iVar13 = iVar13 + uVar5;
    } while (uVar5 == 0xff);
    if (*(int *)(param_1 + 0xd98) == 0x27) {
      if (iVar9 == 0x100) goto LAB_001ce0e6;
      if (iVar9 == 0x2d) {
        iVar11 = *(int *)(param_1 + 0x88);
        uVar5 = *(uint *)(iVar11 + 0xd4);
        iVar9 = *(int *)(iVar11 + 0xcc);
        uVar6 = *(uint *)(iVar11 + 0xdc);
        uVar3 = *(uint *)(iVar9 + (uVar5 >> 3));
        uVar3 = (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                uVar3 >> 0x18) << (uVar5 & 7);
        if (uVar3 < 0x8000000) {
          uVar7 = uVar5 + (0x1f - LZCOUNT(uVar3 | 1)) * -2 + 0x3f;
          if (uVar6 <= uVar7) {
            uVar7 = uVar6;
          }
        }
        else {
          uVar7 = uVar5 + (byte)(&DAT_0043feb8)[uVar3 >> 0x17];
          if (uVar6 <= uVar5 + (byte)(&DAT_0043feb8)[uVar3 >> 0x17]) {
            uVar7 = uVar6;
          }
        }
        *(uint *)(iVar11 + 0xd4) = uVar7;
        uVar3 = uVar7 & 7;
        bVar2 = *(byte *)(iVar9 + (uVar7 >> 3));
        if ((int)uVar7 < (int)uVar6) {
          uVar7 = uVar7 + 1;
        }
        *(uint *)(iVar11 + 0xd4) = uVar7;
        uVar3 = -((int)(((uint)bVar2 << uVar3) << 0x18) >> 0x1f);
        *(uint *)(param_1 + 0x1e68) = uVar3 ^ 1;
        if (uVar3 == 0) {
          uVar5 = *(uint *)(iVar9 + (uVar7 >> 3));
          uVar3 = uVar7 + 7;
          if (uVar6 <= uVar7 + 7) {
            uVar3 = uVar6;
          }
          *(uint *)(iVar11 + 0xd4) = uVar3;
          uVar12 = uVar3 >> 3;
          uVar10 = uVar3 & 7;
          uVar4 = uVar3;
          if ((int)uVar3 < (int)uVar6) {
            uVar4 = uVar3 + 1;
          }
          *(uint *)(param_1 + 0x1e6c) =
               ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                uVar5 >> 0x18) << (uVar7 & 7)) >> 0x19;
          bVar2 = *(byte *)(iVar9 + uVar12);
          if ((int)uVar3 < (int)uVar6) {
            uVar12 = uVar4 >> 3;
          }
          *(uint *)(iVar11 + 0xd4) = uVar4;
          uVar5 = (uint)bVar2 << uVar10;
          if ((int)uVar3 < (int)uVar6) {
            uVar10 = uVar4 & 7;
          }
          *(uint *)(param_1 + 0x1e74) = (uVar5 & 0xff) >> 7;
          uVar3 = *(uint *)(iVar9 + uVar12);
          if (uVar4 + 6 <= uVar6) {
            uVar6 = uVar4 + 6;
          }
          *(uint *)(iVar11 + 0xd4) = uVar6;
          *(uint *)(param_1 + 0x1e70) =
               ((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                uVar3 >> 0x18) << uVar10) >> 0x1a;
          uVar3 = *(uint *)(iVar11 + 0xdc);
          uVar6 = *(int *)(iVar11 + 0xd4) + 6;
          if (uVar3 <= uVar6) {
            uVar6 = uVar3;
          }
          *(uint *)(iVar11 + 0xd4) = uVar6;
          uVar5 = uVar6;
          if (((*(int *)(param_1 + 0x1e74) == 0) && (*(int *)(param_1 + 0x1e6c) != 5)) &&
             (uVar5 = uVar6 + 0x10, uVar3 <= uVar6 + 0x10)) {
            uVar5 = uVar3;
          }
          uVar6 = uVar5 + 8;
          if (uVar3 <= uVar5 + 8) {
            uVar6 = uVar3;
          }
          uVar5 = uVar6 + 1;
          if (uVar3 <= uVar6 + 1) {
            uVar5 = uVar3;
          }
        }
        else {
          uVar3 = *(uint *)(iVar11 + 0xdc);
          uVar5 = *(uint *)(iVar11 + 0xd4);
        }
        uVar6 = uVar5 + 1;
        if (uVar3 <= uVar5 + 1) {
          uVar6 = uVar3;
        }
        *(uint *)(iVar11 + 0xd4) = uVar6;
      }
      else if (iVar9 == 0x2f) {
        iVar11 = *(int *)(param_1 + 0x88);
        uVar3 = *(uint *)(iVar11 + 0xd4);
        iVar9 = *(int *)(iVar11 + 0xcc);
        uVar5 = *(uint *)(iVar11 + 0xdc);
        uVar12 = uVar3 & 7;
        uVar6 = uVar3 >> 3;
        uVar7 = -((int)(((uint)*(byte *)(iVar9 + uVar6) << uVar12) << 0x18) >> 0x1f);
        if ((int)uVar3 < (int)uVar5) {
          uVar4 = uVar3 + 1;
          *(uint *)(iVar11 + 0xd4) = uVar4;
          *(uint *)(param_1 + 0x1e78) = uVar7 ^ 1;
          if (uVar7 == 0) {
            uVar6 = uVar4 >> 3;
            uVar12 = uVar4 & 7;
            uVar7 = ((uint)*(byte *)(iVar9 + uVar6) << uVar12 & 0xff) >> 7;
            if ((int)uVar5 <= (int)uVar4) {
              uVar3 = uVar4;
              goto LAB_001ce24c;
            }
            uVar10 = uVar3 + 2;
            *(uint *)(iVar11 + 0xd4) = uVar10;
            uVar4 = uVar10 >> 3;
            *(uint *)(param_1 + 0x1e80) = uVar7;
            uVar12 = uVar10 & 7;
            if ((int)uVar10 < (int)uVar5) {
              uVar3 = uVar3 + 3;
            }
            pbVar1 = (byte *)(iVar9 + uVar4);
            uVar6 = uVar10;
            if ((int)uVar10 < (int)uVar5) {
              uVar4 = uVar3 >> 3;
              uVar6 = uVar3;
            }
            puVar14 = (uint *)(iVar9 + uVar4);
            if ((int)uVar5 <= (int)uVar10) {
              uVar3 = uVar6;
            }
            uVar7 = (uint)*pbVar1 << uVar12;
            if ((int)uVar10 < (int)uVar5) {
              uVar12 = uVar3 & 7;
            }
LAB_001ce264:
            *(uint *)(iVar11 + 0xd4) = uVar6;
            *(uint *)(param_1 + 0x1e84) = (uVar7 & 0xff) >> 7;
            uVar6 = *puVar14;
            if (uVar3 + 0x10 <= uVar5) {
              uVar5 = uVar3 + 0x10;
            }
            *(uint *)(iVar11 + 0xd4) = uVar5;
            *(uint *)(param_1 + 0x1e7c) =
                 ((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                  uVar6 >> 0x18) << uVar12) >> 0x10;
            uVar6 = *(int *)(iVar11 + 0xd4) + 1;
            if (*(uint *)(iVar11 + 0xdc) <= uVar6) {
              uVar6 = *(uint *)(iVar11 + 0xdc);
            }
            *(uint *)(iVar11 + 0xd4) = uVar6;
            goto LAB_001cde8e;
          }
        }
        else {
          *(uint *)(param_1 + 0x1e78) = uVar7 ^ 1;
          if (uVar7 == 0) {
            uVar7 = ((uint)*(byte *)(iVar9 + uVar6) << uVar12 & 0xff) >> 7;
LAB_001ce24c:
            puVar14 = (uint *)(iVar9 + uVar6);
            *(uint *)(iVar11 + 0xd4) = uVar3;
            *(uint *)(param_1 + 0x1e80) = uVar7;
            uVar7 = (uint)(byte)*puVar14 << uVar12;
            uVar6 = uVar3;
            goto LAB_001ce264;
          }
        }
LAB_001cde8a:
        uVar6 = *(uint *)(iVar11 + 0xd4);
      }
      else if (iVar9 == 1) {
        iVar9 = *(int *)(param_1 + *(int *)(param_1 + 0x1e5c) * 4 + 0xfc);
        if (iVar9 == 0) {
          av_log(*(undefined4 *)(param_1 + 4),0x30,"Skipped PREFIX SEI %d\n");
          uVar3 = *(int *)(iVar11 + 0xd4) + iVar13 * 8;
          uVar6 = *(uint *)(iVar11 + 0xdc);
          if (uVar3 <= *(uint *)(iVar11 + 0xdc)) {
            uVar6 = uVar3;
          }
          *(uint *)(iVar11 + 0xd4) = uVar6;
          return 0xfffffff4;
        }
        if (*(int *)(*(int *)(iVar9 + 4) + 0xd8) != 0) {
          iVar9 = *(int *)(param_1 + 0x88);
          uVar5 = *(uint *)(iVar9 + 0xd4);
          uVar7 = *(uint *)(*(int *)(iVar9 + 0xcc) + (uVar5 >> 3));
          uVar3 = *(uint *)(iVar9 + 0xdc);
          uVar6 = uVar5 + 4;
          if (uVar3 <= uVar5 + 4) {
            uVar6 = uVar3;
          }
          *(uint *)(iVar9 + 0xd4) = uVar6;
          uVar5 = ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                   uVar7 >> 0x18) << (uVar5 & 7)) >> 0x1c;
          *(undefined4 *)(param_1 + 0x1e88) = 0;
          if (uVar5 == 2) {
            av_log(*(undefined4 *)(param_1 + 4),0x30,"BOTTOM Field\n");
            uVar6 = *(uint *)(iVar9 + 0xd4);
            uVar3 = *(uint *)(iVar9 + 0xdc);
            *(undefined4 *)(param_1 + 0x1e88) = 2;
          }
          else if (uVar5 == 1) {
            av_log(*(undefined4 *)(param_1 + 4),0x30,"TOP Field\n");
            uVar6 = *(uint *)(iVar9 + 0xd4);
            uVar3 = *(uint *)(iVar9 + 0xdc);
            *(undefined4 *)(param_1 + 0x1e88) = 1;
          }
          uVar5 = uVar6 + 2;
          if (uVar3 <= uVar6 + 2) {
            uVar5 = uVar3;
          }
          uVar6 = uVar5 + 1;
          if (uVar3 <= uVar5 + 1) {
            uVar6 = uVar3;
          }
          *(uint *)(iVar9 + 0xd4) = uVar6;
        }
        av_log(*(undefined4 *)(param_1 + 4),0x30,"Skipped PREFIX SEI %d\n",1);
        uVar3 = *(int *)(iVar11 + 0xd4) + iVar13 * 8;
        uVar6 = *(uint *)(iVar11 + 0xdc);
        if (uVar3 <= *(uint *)(iVar11 + 0xdc)) {
          uVar6 = uVar3;
        }
        *(uint *)(iVar11 + 0xd4) = uVar6;
        iVar11 = *(int *)(param_1 + 0x88);
        uVar6 = *(uint *)(iVar11 + 0xd4);
      }
      else {
        if (iVar9 != 0x81) {
          pcVar8 = local_34;
          goto LAB_001cde68;
        }
        iVar11 = *(int *)(param_1 + 0x88);
        uVar3 = *(uint *)(iVar11 + 0xdc);
        uVar6 = *(int *)(iVar11 + 0xd4) + 4;
        puVar14 = *(uint **)(iVar11 + 0xcc);
        if (uVar3 <= uVar6) {
          uVar6 = uVar3;
        }
        uVar5 = uVar6 + 1;
        if (uVar3 <= uVar6 + 1) {
          uVar5 = uVar3;
        }
        uVar6 = uVar5 + 1;
        if (uVar3 <= uVar5 + 1) {
          uVar6 = uVar3;
        }
        *(uint *)(iVar11 + 0xd4) = uVar6;
        uVar5 = uVar6 + 0x10;
        if (uVar3 <= uVar6 + 0x10) {
          uVar5 = uVar3;
        }
        uVar12 = *(uint *)((int)puVar14 + (uVar6 >> 3));
        uVar7 = *(uint *)((int)puVar14 + (uVar5 >> 3));
        iVar9 = LZCOUNT((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                         (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18) << (uVar6 & 7) & 0xffff0000
                        | ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 |
                            (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18) << (uVar5 & 7)) >> 0x10 | 1
                       );
        if (iVar9 < (int)-uVar6) {
          uVar5 = 0;
          uVar6 = 0;
          *(undefined4 *)(iVar11 + 0xd4) = 0;
          puVar15 = puVar14;
          if (iVar9 + 1U < 0x1a) goto LAB_001cdf6e;
LAB_001ce41a:
          uVar12 = *puVar15;
          uVar4 = iVar9 - 0xf;
          uVar7 = uVar6 + 0x10;
          if (uVar3 <= uVar6 + 0x10) {
            uVar7 = uVar3;
          }
          *(uint *)(iVar11 + 0xd4) = uVar7;
          uVar10 = *(uint *)((int)puVar14 + (uVar7 >> 3));
          uVar6 = uVar4 + uVar7;
          if (uVar3 <= uVar4 + uVar7) {
            uVar6 = uVar3;
          }
          *(uint *)(iVar11 + 0xd4) = uVar6;
          uVar5 = ((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                   uVar10 >> 0x18) << (uVar7 & 7)) >> (0x20 - uVar4 & 0xff) |
                  (((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                    uVar12 >> 0x18) << uVar5) >> 0x10) << (uVar4 & 0xff);
        }
        else {
          iVar13 = uVar3 - uVar6;
          if (iVar9 < iVar13) {
            iVar13 = iVar9;
          }
          uVar6 = uVar6 + iVar13;
          uVar5 = uVar6 & 7;
          *(uint *)(iVar11 + 0xd4) = uVar6;
          puVar15 = (uint *)((int)puVar14 + (uVar6 >> 3));
          if (0x19 < iVar9 + 1U) goto LAB_001ce41a;
LAB_001cdf6e:
          uVar7 = *puVar15;
          uVar6 = iVar9 + 1 + uVar6;
          if (uVar3 <= uVar6) {
            uVar6 = uVar3;
          }
          *(uint *)(iVar11 + 0xd4) = uVar6;
          uVar5 = ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                   uVar7 >> 0x18) << uVar5) >> (0x20U - (iVar9 + 1) & 0xff);
        }
        uVar12 = *(uint *)((int)puVar14 + (uVar6 >> 3));
        uVar7 = uVar6 + 0x10;
        if (uVar3 <= uVar6 + 0x10) {
          uVar7 = uVar3;
        }
        uVar4 = *(uint *)((int)puVar14 + (uVar7 >> 3));
        iVar9 = LZCOUNT((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                         (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18) << (uVar6 & 7) & 0xffff0000
                        | ((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 |
                            (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18) << (uVar7 & 7)) >> 0x10 | 1
                       );
        if (iVar9 < (int)-uVar6) {
          uVar7 = 0;
          uVar6 = 0;
          *(undefined4 *)(iVar11 + 0xd4) = 0;
          puVar15 = puVar14;
          if (iVar9 + 1U < 0x1a) goto LAB_001ce000;
LAB_001ce3b8:
          uVar4 = *puVar15;
          uVar10 = iVar9 - 0xf;
          uVar12 = uVar6 + 0x10;
          if (uVar3 <= uVar6 + 0x10) {
            uVar12 = uVar3;
          }
          *(uint *)(iVar11 + 0xd4) = uVar12;
          uVar16 = *(uint *)((int)puVar14 + (uVar12 >> 3));
          uVar6 = uVar12 + uVar10;
          if (uVar3 <= uVar12 + uVar10) {
            uVar6 = uVar3;
          }
          *(uint *)(iVar11 + 0xd4) = uVar6;
          uVar6 = ((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
                   uVar16 >> 0x18) << (uVar12 & 7)) >> (0x20 - uVar10 & 0xff) |
                  (((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                    uVar4 >> 0x18) << uVar7) >> 0x10) << (uVar10 & 0xff);
        }
        else {
          iVar13 = uVar3 - uVar6;
          if (iVar9 < iVar13) {
            iVar13 = iVar9;
          }
          uVar6 = uVar6 + iVar13;
          uVar7 = uVar6 & 7;
          *(uint *)(iVar11 + 0xd4) = uVar6;
          puVar15 = (uint *)((int)puVar14 + (uVar6 >> 3));
          if (0x19 < iVar9 + 1U) goto LAB_001ce3b8;
LAB_001ce000:
          uVar12 = *puVar15;
          uVar6 = uVar6 + iVar9 + 1;
          if (uVar3 <= uVar6) {
            uVar6 = uVar3;
          }
          *(uint *)(iVar11 + 0xd4) = uVar6;
          uVar6 = ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                   uVar12 >> 0x18) << uVar7) >> (0x20U - (iVar9 + 1) & 0xff);
        }
        if (uVar6 - 1 < 0x20) {
          *(uint *)(param_1 + 0x1e5c) = uVar6 - 1;
          if (0 < (int)(uVar5 - 1)) {
            uVar12 = *(uint *)(iVar11 + 0xdc);
            uVar6 = *(uint *)(iVar11 + 0xd4);
            uVar7 = 1;
            do {
              uVar10 = *(uint *)((int)puVar14 + (uVar6 >> 3));
              uVar4 = uVar6 + 0x10;
              if (uVar3 <= uVar6 + 0x10) {
                uVar4 = uVar3;
              }
              uVar16 = *(uint *)((int)puVar14 + (uVar4 >> 3));
              iVar9 = *(int *)(iVar11 + 0xd4);
              iVar13 = LZCOUNT((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                                (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18) << (uVar6 & 7) &
                               0xffff0000 |
                               ((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 |
                                 (uVar16 >> 0x10 & 0xff) << 8 | uVar16 >> 0x18) << (uVar4 & 7)) >>
                               0x10 | 1);
              if (iVar13 < -iVar9) {
                iVar9 = 0;
              }
              else if (iVar13 < (int)(uVar12 - iVar9)) {
                iVar9 = iVar9 + iVar13;
              }
              else {
                iVar9 = iVar9 + (uVar12 - iVar9);
              }
              uVar6 = iVar9 + iVar13 + 1U;
              if (0x19 < iVar13 + 1U) {
                if (uVar12 < iVar9 + 0x10U) {
                  uVar6 = iVar13 + -0xf + uVar12;
                }
                else {
                  uVar6 = iVar13 + -0xf + iVar9 + 0x10U;
                }
              }
              uVar7 = uVar7 + 1;
              if (uVar12 <= uVar6) {
                uVar6 = uVar12;
              }
              *(uint *)(iVar11 + 0xd4) = uVar6;
            } while (uVar5 != uVar7);
          }
        }
        else {
          av_log(*(undefined4 *)(param_1 + 4),0x10,"active_parameter_set_id %d invalid\n");
        }
        av_log(*(undefined4 *)(param_1 + 4),0x30,"Skipped PREFIX SEI %d\n",0x81);
        iVar11 = *(int *)(param_1 + 0x88);
        uVar6 = *(uint *)(iVar11 + 0xd4);
      }
    }
    else {
      if (iVar9 != 0x84) {
        pcVar8 = "Skipped SUFFIX SEI %d\n";
LAB_001cde68:
        av_log(*(undefined4 *)(param_1 + 4),0x30,pcVar8);
        uVar3 = *(int *)(iVar11 + 0xd4) + iVar13 * 8;
        uVar6 = *(uint *)(iVar11 + 0xdc);
        if (uVar3 <= *(uint *)(iVar11 + 0xdc)) {
          uVar6 = uVar3;
        }
        *(uint *)(iVar11 + 0xd4) = uVar6;
        iVar11 = *(int *)(param_1 + 0x88);
        goto LAB_001cde8a;
      }
LAB_001ce0e6:
      FUN_001cdaa0(param_1,uVar5,*(int *)(param_1 + 0xd98));
      iVar11 = *(int *)(param_1 + 0x88);
      uVar6 = *(uint *)(iVar11 + 0xd4);
    }
LAB_001cde8e:
    if (((int)(*(int *)(iVar11 + 0xd8) - uVar6) < 1) ||
       (uVar3 = *(uint *)(*(int *)(iVar11 + 0xcc) + (uVar6 >> 3)),
       ((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18)
       << (uVar6 & 7)) >> 0x18 == 0x80)) {
      return 1;
    }
  } while( true );
}
