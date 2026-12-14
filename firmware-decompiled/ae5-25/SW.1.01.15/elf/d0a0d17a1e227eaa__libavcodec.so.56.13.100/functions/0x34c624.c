// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00b19f08、DAT_0056f3f4，根据条件分支处理，读写参数对象字段，使用常量 0x1704、0x170c、0x1714。
// 名称：FUN_0034c624
// 地址：0x34c624
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0034c624(int param_1,uint *param_2,uint *param_3,uint *param_4,int param_5)

{
  byte *pbVar1;
  byte bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint *puVar16;
  int iVar17;
  uint local_30;
  uint local_2c;

  iVar17 = *(int *)(param_1 + 0x1704);
  uVar9 = *(uint *)(param_1 + 0x170c);
  uVar5 = *(uint *)(iVar17 + (uVar9 >> 3));
  uVar8 = *(uint *)(param_1 + 0x1714);
  iVar14 = (&DAT_00b19f08)[param_5 * 4];
  uVar5 = ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
           uVar5 >> 0x18) << (uVar9 & 7)) >> 0x17;
  iVar11 = (int)*(short *)(iVar14 + uVar5 * 4);
  iVar6 = (int)*(short *)(iVar14 + uVar5 * 4 + 2);
  iVar12 = iVar6;
  if (iVar6 < 0) {
    uVar9 = uVar9 + 9;
    if (uVar8 <= uVar9) {
      uVar9 = uVar8;
    }
    uVar5 = *(uint *)(iVar17 + (uVar9 >> 3));
    iVar12 = iVar11 + (((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                        uVar5 >> 0x18) << (uVar9 & 7)) >> (iVar6 + 0x20U & 0xff));
    iVar11 = (int)*(short *)(iVar14 + iVar12 * 4);
    iVar12 = (int)*(short *)(iVar14 + iVar12 * 4 + 2);
    if (iVar12 < 0) {
      uVar9 = uVar9 - iVar6;
      if (uVar8 <= uVar9) {
        uVar9 = uVar8;
      }
      uVar5 = *(uint *)(iVar17 + (uVar9 >> 3));
      iVar12 = iVar11 + (((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8
                          | uVar5 >> 0x18) << (uVar9 & 7)) >> (iVar12 + 0x20U & 0xff));
      iVar11 = (int)*(short *)(iVar14 + iVar12 * 4);
      iVar12 = (int)*(short *)(iVar14 + iVar12 * 4 + 2);
    }
  }
  uVar5 = iVar12 + uVar9;
  if (uVar8 <= iVar12 + uVar9) {
    uVar5 = uVar8;
  }
  *(uint *)(param_1 + 0x170c) = uVar5;
  if ((&DAT_0056f3f4)[param_5] + -1 != iVar11) {
    iVar12 = param_5 * 0xb9 + iVar11;
    iVar6 = *(int *)(&DAT_0056edbc + param_5 * 4);
    uVar9 = (uint)(byte)(&DAT_0056e22c)[iVar12 * 2];
    if (iVar11 < iVar6) {
      uVar7 = *(uint *)(param_1 + 0x1710);
    }
    else {
      uVar7 = 1;
    }
    uVar4 = (uint)(byte)(&DAT_0056e22d)[iVar12 * 2];
    if (iVar11 < iVar6) {
      uVar7 = uVar7 - uVar5;
    }
    iVar12 = (uint)*(byte *)(iVar17 + (uVar5 >> 3)) << (uVar5 & 7);
    if (iVar11 < iVar6) {
      uVar7 = uVar7 >> 0x1f;
    }
    if ((int)uVar5 < (int)uVar8) {
      uVar5 = uVar5 + 1;
    }
    *(uint *)(param_1 + 0x170c) = uVar5;
    goto joined_r0x0034ca18;
  }
  uVar9 = uVar5 >> 3;
  local_30 = uVar5 & 7;
  iVar12 = (uint)*(byte *)(iVar17 + uVar9) << local_30;
  if ((int)uVar5 < (int)uVar8) {
    uVar5 = uVar5 + 1;
    local_30 = uVar5 & 7;
    uVar9 = uVar5 >> 3;
  }
  puVar16 = (uint *)(iVar17 + uVar9);
  *(uint *)(param_1 + 0x170c) = uVar5;
  if (iVar12 << 0x18 < 0) {
    bVar3 = false;
  }
  else {
    iVar12 = (uint)(byte)*puVar16 << local_30;
    if ((int)uVar5 < (int)uVar8) {
      uVar5 = uVar5 + 1;
      local_30 = uVar5 & 7;
      uVar9 = uVar5 >> 3;
      puVar16 = (uint *)(iVar17 + uVar9);
    }
    *(uint *)(param_1 + 0x170c) = uVar5;
    if (-1 < iVar12 << 0x18) {
      uVar7 = ((uint)(byte)*puVar16 << local_30 & 0xff) >> 7;
      if ((int)uVar5 < (int)uVar8) {
        uVar5 = uVar5 + 1;
        local_30 = uVar5 & 7;
        uVar9 = uVar5 >> 3;
        puVar16 = (uint *)(iVar17 + uVar9);
      }
      *(uint *)(param_1 + 0x170c) = uVar5;
      uVar4 = *(uint *)(param_1 + 0x16f0);
      if (uVar4 == 0) {
        if ((*(byte *)(param_1 + 0x1e80) < 8) || (*(char *)(param_1 + 0x1f94) != '\0')) {
          uVar9 = *puVar16;
          uVar5 = uVar5 + 3;
          if (uVar8 <= uVar5) {
            uVar5 = uVar8;
          }
          *(uint *)(param_1 + 0x170c) = uVar5;
          uVar4 = ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                   uVar9 >> 0x18) << local_30) >> 0x1d;
          *(uint *)(param_1 + 0x16f0) = uVar4;
          if (uVar4 == 0) {
            uVar9 = uVar5 & 7;
            uVar10 = uVar5 + 2;
            uVar4 = *(uint *)(iVar17 + (uVar5 >> 3));
            uVar5 = uVar10;
            if (uVar8 <= uVar10) {
              uVar5 = uVar8;
            }
            uVar10 = uVar5 >> 3;
            *(uint *)(param_1 + 0x170c) = uVar5;
            uVar15 = uVar5 & 7;
            uVar4 = (((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                      uVar4 >> 0x18) << uVar9) >> 0x1e) + 8;
            *(uint *)(param_1 + 0x16f0) = uVar4;
            local_2c = 0x20 - uVar4;
          }
          else {
            local_2c = 0x20 - uVar4;
            uVar15 = uVar5 & 7;
            uVar10 = uVar5 >> 3;
          }
        }
        else {
          iVar6 = ((uint)*(byte *)(iVar17 + uVar9) << local_30) << 0x18;
          iVar12 = 0;
          if ((int)uVar5 < (int)uVar8) {
            uVar9 = uVar5 + 1;
            *(uint *)(param_1 + 0x170c) = uVar9;
            if (-1 < iVar6) {
              iVar11 = -((int)(((uint)*(byte *)(iVar17 + (uVar9 >> 3)) << (uVar9 & 7)) << 0x18) >>
                        0x1f);
              if ((int)uVar8 <= (int)uVar9) goto LAB_0034cb54;
              uVar9 = uVar5 + 2;
              *(uint *)(param_1 + 0x170c) = uVar9;
              if (iVar11 == 0) {
                uVar15 = uVar9 >> 3;
                uVar4 = uVar9 & 7;
                uVar10 = -((int)(((uint)*(byte *)(iVar17 + uVar15) << uVar4) << 0x18) >> 0x1f);
                if ((int)uVar8 <= (int)uVar9) goto LAB_0034cb6e;
                uVar9 = uVar5 + 3;
                *(uint *)(param_1 + 0x170c) = uVar9;
                if (uVar10 != 0) {
                  uVar10 = uVar9 >> 3;
                  uVar15 = uVar9 & 7;
                  iVar12 = 2;
                  uVar5 = uVar9;
                  goto LAB_0034cb8c;
                }
                uVar10 = uVar9 >> 3;
                uVar4 = uVar9 & 7;
                if ((int)uVar9 < (int)uVar8) {
                  uVar9 = uVar5 + 4;
                }
                uVar4 = (uint)*(byte *)(iVar17 + uVar10) << uVar4;
                uVar5 = uVar9;
                goto LAB_0034c8a2;
              }
LAB_0034cb98:
              iVar12 = iVar11;
            }
            uVar5 = uVar9;
            uVar10 = uVar5 >> 3;
            uVar15 = uVar5 & 7;
LAB_0034cb8c:
            uVar4 = iVar12 + 2;
            local_2c = 0x1e - iVar12;
          }
          else {
            uVar15 = uVar5 & 7;
            uVar10 = uVar5 >> 3;
            iVar11 = 0;
            uVar9 = uVar5;
            if (iVar6 < 0) goto LAB_0034cb8c;
LAB_0034cb54:
            *(uint *)(param_1 + 0x170c) = uVar9;
            if (iVar11 != 0) goto LAB_0034cb98;
            uVar15 = uVar9 >> 3;
            uVar4 = uVar9 & 7;
            uVar10 = ((uint)*(byte *)(iVar17 + uVar15) << uVar4 & 0xff) >> 7;
LAB_0034cb6e:
            uVar5 = uVar9;
            *(uint *)(param_1 + 0x170c) = uVar5;
            if (uVar10 != 0) {
              uVar10 = uVar5 >> 3;
              uVar15 = uVar5 & 7;
              iVar12 = 2;
              goto LAB_0034cb8c;
            }
            uVar4 = (uint)*(byte *)(iVar17 + uVar15) << uVar4;
LAB_0034c8a2:
            *(uint *)(param_1 + 0x170c) = uVar5;
            if ((uVar4 & 0xff) >> 7 != 0) {
              iVar12 = 3;
              uVar15 = uVar5 & 7;
              uVar10 = uVar5 >> 3;
              goto LAB_0034cb8c;
            }
            uVar10 = uVar5 >> 3;
            uVar15 = uVar5 & 7;
            iVar12 = ((uint)*(byte *)(iVar17 + uVar10) << uVar15) << 0x18;
            if ((int)uVar5 < (int)uVar8) {
              uVar4 = uVar5 + 1;
              *(uint *)(param_1 + 0x170c) = uVar4;
              uVar15 = uVar4 & 7;
              uVar10 = uVar4 >> 3;
              if (iVar12 < 0) goto LAB_0034cb8a;
              pbVar1 = (byte *)(iVar17 + uVar10);
              uVar13 = uVar4;
              if ((int)uVar4 < (int)uVar8) {
                uVar13 = uVar5 + 2;
              }
              if ((int)uVar4 < (int)uVar8) {
                uVar10 = uVar13 >> 3;
              }
              uVar9 = ((uint)*pbVar1 << uVar15 & 0xff) >> 7;
              uVar5 = uVar13;
              if ((int)uVar4 < (int)uVar8) {
                uVar15 = uVar13 & 7;
                uVar4 = uVar13;
              }
            }
            else {
              uVar9 = 0;
              uVar4 = uVar5;
              if (iVar12 < 0) {
LAB_0034cb8a:
                iVar12 = 4;
                uVar5 = uVar4;
                goto LAB_0034cb8c;
              }
            }
            iVar12 = 5;
            *(uint *)(param_1 + 0x170c) = uVar4;
            if (uVar9 != 0) goto LAB_0034cb8c;
            uVar4 = 8;
            local_2c = 0x18;
          }
          *(uint *)(param_1 + 0x16f0) = uVar4;
        }
        uVar9 = *(uint *)(iVar17 + uVar10);
        uVar5 = uVar5 + 2;
        if (uVar8 <= uVar5) {
          uVar5 = uVar8;
        }
        local_30 = uVar5 & 7;
        *(uint *)(param_1 + 0x170c) = uVar5;
        puVar16 = (uint *)(iVar17 + (uVar5 >> 3));
        iVar12 = (((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                   uVar9 >> 0x18) << uVar15) >> 0x1e) + 3;
        *(int *)(param_1 + 0x16f4) = iVar12;
      }
      else {
        iVar12 = *(int *)(param_1 + 0x16f4);
        local_2c = 0x20 - uVar4;
      }
      uVar9 = *puVar16;
      uVar10 = uVar5 + iVar12;
      if (uVar8 <= uVar5 + iVar12) {
        uVar10 = uVar8;
      }
      *(uint *)(param_1 + 0x170c) = uVar10;
      uVar15 = uVar10 & 7;
      uVar5 = uVar10;
      if ((int)uVar10 < (int)uVar8) {
        uVar5 = uVar10 + 1;
      }
      uVar13 = uVar10 >> 3;
      if ((int)uVar10 < (int)uVar8) {
        uVar13 = uVar5 >> 3;
      }
      bVar2 = *(byte *)(iVar17 + (uVar10 >> 3));
      *(uint *)(param_1 + 0x170c) = uVar5;
      uVar13 = *(uint *)(iVar17 + uVar13);
      uVar9 = ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
               uVar9 >> 0x18) << local_30) >> (0x20U - iVar12 & 0xff);
      iVar12 = (uint)bVar2 << uVar15;
      if ((int)uVar10 < (int)uVar8) {
        uVar15 = uVar5 & 7;
      }
      if (uVar4 + uVar5 <= uVar8) {
        uVar8 = uVar4 + uVar5;
      }
      *(uint *)(param_1 + 0x170c) = uVar8;
      uVar4 = ((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
               uVar13 >> 0x18) << uVar15) >> (local_2c & 0xff);
      goto joined_r0x0034ca18;
    }
    bVar3 = true;
  }
  uVar9 = *puVar16;
  uVar9 = ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
           uVar9 >> 0x18) << local_30) >> 0x17;
  local_30 = (uint)*(short *)(iVar14 + uVar9 * 4);
  iVar6 = (int)*(short *)(iVar14 + uVar9 * 4 + 2);
  iVar12 = iVar6;
  if (iVar6 < 0) {
    uVar5 = uVar5 + 9;
    if (uVar8 <= uVar5) {
      uVar5 = uVar8;
    }
    uVar9 = *(uint *)(iVar17 + (uVar5 >> 3));
    iVar12 = local_30 +
             (((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
               uVar9 >> 0x18) << (uVar5 & 7)) >> (iVar6 + 0x20U & 0xff));
    local_30 = (uint)*(short *)(iVar14 + iVar12 * 4);
    iVar12 = (int)*(short *)(iVar14 + iVar12 * 4 + 2);
    if (iVar12 < 0) {
      uVar5 = uVar5 - iVar6;
      if (uVar8 <= uVar5) {
        uVar5 = uVar8;
      }
      uVar9 = *(uint *)(iVar17 + (uVar5 >> 3));
      iVar12 = local_30 +
               (((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                 uVar9 >> 0x18) << (uVar5 & 7)) >> (iVar12 + 0x20U & 0xff));
      local_30 = (uint)*(short *)(iVar14 + iVar12 * 4);
      iVar12 = (int)*(short *)(iVar14 + iVar12 * 4 + 2);
    }
  }
  iVar6 = param_5 * 0xb9 + local_30;
  iVar11 = *(int *)(&DAT_0056edbc + param_5 * 4);
  uVar10 = uVar5 + iVar12;
  if (uVar8 <= uVar5 + iVar12) {
    uVar10 = uVar8;
  }
  *(uint *)(param_1 + 0x170c) = uVar10;
  uVar9 = (uint)(byte)(&DAT_0056e22c)[iVar6 * 2];
  uVar4 = (uint)(byte)(&DAT_0056e22d)[iVar6 * 2];
  uVar7 = (uint)(iVar11 <= (int)local_30);
  if (bVar3) {
    if ((int)local_30 < iVar11) {
      bVar2 = (&UNK_0056f084)[param_5 * 0x39 + uVar4];
    }
    else {
      bVar2 = (&UNK_0056f034)[param_5 * 10 + uVar4];
    }
    uVar9 = uVar9 + bVar2 + 1;
  }
  else {
    if ((int)local_30 < iVar11) {
      bVar2 = (&DAT_0056ef3c)[param_5 * 0x1f + uVar9];
    }
    else {
      bVar2 = (&UNK_0056eddc)[param_5 * 0x2c + uVar9];
    }
    uVar4 = uVar4 + bVar2;
  }
  uVar5 = uVar10 & 7;
  bVar2 = *(byte *)(iVar17 + (uVar10 >> 3));
  if ((int)uVar10 < (int)uVar8) {
    uVar10 = uVar10 + 1;
  }
  *(uint *)(param_1 + 0x170c) = uVar10;
  iVar12 = (uint)bVar2 << uVar5;
joined_r0x0034ca18:
  if (iVar12 << 0x18 < 0) {
    uVar4 = -uVar4;
  }
  *param_2 = uVar7;
  *param_3 = uVar9;
  *param_4 = uVar4;
  return;
}
