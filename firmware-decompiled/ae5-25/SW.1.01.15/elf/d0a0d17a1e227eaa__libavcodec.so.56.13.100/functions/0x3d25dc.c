// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003d24f4、av_log、VectorSignedToFloat，使用字符串 "broken escape sequence "，并访问全局量 LAB_003d2782，根据条件分支处理。
// 名称：FUN_003d25dc
// 地址：0x3d25dc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4
FUN_003d25dc(undefined4 param_1,int *param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7,uint param_8,int param_9,int param_10,int param_11,int param_12)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint *puVar13;
  int iVar14;
  uint in_fpscr;
  undefined4 uVar15;
  uint local_3c;

  if ((int)param_8 < param_9) {
    iVar10 = *param_2;
    do {
      while( true ) {
        uVar7 = param_2[2];
        iVar14 = *(int *)(param_3 + 4);
        uVar9 = param_2[4];
        uVar3 = *(uint *)(iVar10 + (uVar7 >> 3));
        uVar3 = ((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                 uVar3 >> 0x18) << (uVar7 & 7)) >> 0x17;
        iVar4 = (int)*(short *)(iVar14 + uVar3 * 4);
        iVar11 = (int)*(short *)(iVar14 + uVar3 * 4 + 2);
        iVar5 = iVar11;
        if (iVar11 < 0) {
          uVar7 = uVar7 + 9;
          if (uVar9 <= uVar7) {
            uVar7 = uVar9;
          }
          uVar3 = *(uint *)(iVar10 + (uVar7 >> 3));
          iVar5 = iVar4 + (((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 |
                             (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18) << (uVar7 & 7)) >>
                          (iVar11 + 0x20U & 0xff));
          iVar4 = (int)*(short *)(iVar14 + iVar5 * 4);
          iVar5 = (int)*(short *)(iVar14 + iVar5 * 4 + 2);
          if (iVar5 < 0) {
            uVar7 = uVar7 - iVar11;
            if (uVar9 <= uVar7) {
              uVar7 = uVar9;
            }
            uVar3 = *(uint *)(iVar10 + (uVar7 >> 3));
            iVar5 = iVar4 + (((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 |
                               (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18) << (uVar7 & 7)) >>
                            (iVar5 + 0x20U & 0xff));
            iVar4 = (int)*(short *)(iVar14 + iVar5 * 4);
            iVar5 = (int)*(short *)(iVar14 + iVar5 * 4 + 2);
          }
        }
        uVar3 = iVar5 + uVar7;
        if (uVar9 <= iVar5 + uVar7) {
          uVar3 = uVar9;
        }
        param_2[2] = uVar3;
        if (1 < iVar4) break;
        if (iVar4 == 1) goto LAB_003d2782;
        if (param_6 == 0) {
          uVar6 = *(uint *)(iVar10 + (uVar3 >> 3));
          uVar7 = param_12 + uVar3;
          if (uVar9 <= param_12 + uVar3) {
            uVar7 = uVar9;
          }
          param_2[2] = uVar7;
          uVar8 = *(uint *)(iVar10 + (uVar7 >> 3));
          uVar12 = uVar7 + param_11;
          if (uVar9 <= uVar7 + param_11) {
            uVar12 = uVar9;
          }
          param_2[2] = uVar12;
          local_3c = ((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                      uVar6 >> 0x18) << (uVar3 & 7)) >> (0x20U - param_12 & 0xff);
          puVar13 = (uint *)(iVar10 + (uVar12 >> 3));
          uVar3 = uVar12 & 7;
          param_8 = param_8 + (((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 |
                                 (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18) << (uVar7 & 7)) >>
                              (0x20U - param_11 & 0xff));
        }
        else {
          local_3c = FUN_003d24f4(param_2);
          uVar7 = param_2[2];
          iVar10 = *param_2;
          uVar9 = param_2[4];
          uVar3 = uVar7 & 7;
          puVar13 = (uint *)(iVar10 + (uVar7 >> 3));
          iVar5 = ((uint)*(byte *)(iVar10 + (uVar7 >> 3)) << uVar3) << 0x18;
          if ((int)uVar7 < (int)uVar9) {
            uVar12 = uVar7 + 1;
            param_2[2] = uVar12;
            uVar3 = uVar12 & 7;
            puVar13 = (uint *)(iVar10 + (uVar12 >> 3));
            if (iVar5 < 0) {
              iVar5 = ((uint)*(byte *)(iVar10 + (uVar12 >> 3)) << uVar3) << 0x18;
              if ((int)uVar12 < (int)uVar9) {
                uVar12 = uVar7 + 2;
                param_2[2] = uVar12;
                if (iVar5 < 0) {
                  uVar3 = uVar12 & 7;
                  bVar1 = *(byte *)(iVar10 + (uVar12 >> 3));
                  if ((int)uVar12 < (int)uVar9) {
                    uVar12 = uVar7 + 3;
                  }
                  param_2[2] = uVar12;
                  if ((int)(((uint)bVar1 << uVar3) << 0x18) < 0) goto LAB_003d2836;
                  uVar6 = *(uint *)(iVar10 + (uVar12 >> 3));
                  uVar7 = uVar12 + param_11;
                  if (uVar9 <= uVar12 + param_11) {
                    uVar7 = uVar9;
                  }
                  uVar3 = uVar7 & 7;
                  puVar13 = (uint *)(iVar10 + (uVar7 >> 3));
                  param_2[2] = uVar7;
                  param_8 = param_8 + 4 +
                            (((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 |
                               (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18) << (uVar12 & 7)) >>
                            (0x20U - param_11 & 0xff));
                  uVar12 = uVar7;
                  goto LAB_003d273a;
                }
                puVar13 = (uint *)(iVar10 + (uVar12 >> 3));
                uVar3 = uVar12 & 7;
              }
              else {
                uVar7 = uVar12;
                if (iVar5 < 0) goto LAB_003d2834;
              }
              uVar6 = *puVar13;
              uVar7 = uVar12 + 2;
              if (uVar9 <= uVar12 + 2) {
                uVar7 = uVar9;
              }
              param_2[2] = uVar7;
              uVar12 = (uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                       uVar6 >> 0x18) << uVar3;
              puVar13 = (uint *)(iVar10 + (uVar7 >> 3));
              uVar3 = uVar7 & 7;
              param_8 = param_8 + 1 + (uVar12 >> 0x1e);
              uVar12 = uVar7;
            }
          }
          else {
            if (iVar5 < 0) {
LAB_003d2834:
              param_2[2] = uVar7;
LAB_003d2836:
              av_log(param_1,0x10,"broken escape sequence\n");
              return 0xffffffff;
            }
            uVar12 = uVar7;
          }
        }
LAB_003d273a:
        uVar7 = *puVar13;
        if ((int)uVar12 < (int)uVar9) {
          uVar12 = uVar12 + 1;
        }
        param_2[2] = uVar12;
        uVar3 = 0xffffffff - ((int)(((uint)(byte)uVar7 << uVar3) << 0x18) >> 0x1f);
        uVar7 = param_10 - 1U & param_8;
        param_8 = param_8 + 1;
        uVar15 = VectorSignedToFloat((local_3c ^ uVar3) - uVar3,(byte)(in_fpscr >> 0x16) & 3);
        *(undefined4 *)(param_7 + uVar7 * 4) = uVar15;
        if (param_9 <= (int)param_8) goto LAB_003d277c;
      }
      uVar12 = uVar3 >> 3;
      uVar7 = uVar3 & 7;
      if ((int)uVar3 < (int)uVar9) {
        uVar3 = uVar3 + 1;
      }
      uVar2 = *(ushort *)(param_5 + iVar4 * 2);
      bVar1 = *(byte *)(iVar10 + uVar12);
      param_2[2] = uVar3;
      uVar3 = param_8 + uVar2;
      param_8 = uVar3 + 1;
      *(uint *)(param_7 + (uVar3 & param_10 - 1U) * 4) =
           *(uint *)(param_4 + iVar4 * 4) ^
           (-1 - ((int)(((uint)bVar1 << uVar7) << 0x18) >> 0x1f)) * -0x80000000;
    } while ((int)param_8 < param_9);
  }
LAB_003d277c:
  if (param_9 < (int)param_8) {
    av_log(param_1,0x10,"overflow in spectral RLE, ignoring\n");
    uVar15 = 0xffffffff;
  }
  else {
LAB_003d2782:
    uVar15 = 0;
  }
  return uVar15;
}
