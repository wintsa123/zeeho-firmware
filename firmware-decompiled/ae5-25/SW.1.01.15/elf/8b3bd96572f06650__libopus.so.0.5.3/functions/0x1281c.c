// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、FUN_000369b0、FUN_0001ad40、FUN_0001e6d0，操作全局量 DAT_00038584、LAB_00012afc，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001281c
// 地址：0x1281c
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0001281c(int param_1,int param_2,int param_3,uint param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,int param_11,int param_12,
                 int param_13,undefined4 param_14)

{
  short sVar1;
  bool bVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  byte *pbVar15;
  uint uVar16;
  short sVar17;
  int iVar18;
  int local_64;
  int local_60;
  int local_40;
  int *local_3c;

  if (param_7 < param_8) {
    local_40 = param_5 * param_7;
    uVar16 = 1 << (param_4 & 0xff);
    local_3c = (int *)(param_12 + param_7 * 4);
    do {
      iVar8 = param_7 + 1;
      uVar4 = *local_3c + 1;
      uVar14 = (int)*(short *)(*(int *)(param_1 + 0x18) + iVar8 * 2) -
               (int)*(short *)(*(int *)(param_1 + 0x18) + param_7 * 2);
      if (uVar14 < 0x101) {
        uVar5 = (uint)((ulonglong)(uVar4 >> (-LZCOUNT(-uVar14 & uVar14) + 0x1fU & 0xff)) *
                       (ulonglong)
                       (uint)(&DAT_00038584)[uVar14 >> (-LZCOUNT(-uVar14 & uVar14) + 0x20U & 0xff)]
                      >> 0x20);
        if (uVar14 <= uVar4 - uVar14 * uVar5) {
          uVar5 = uVar5 + 1;
        }
      }
      else {
        uVar5 = FUN_000369b0(uVar4,uVar14);
      }
      uVar4 = uVar5 >> (param_4 & 0xff) & 0xffff;
      uVar5 = (int)(uVar4 * -0x800000) >> 0x1a;
      if ((int)uVar5 < 0xf) {
        if ((int)uVar5 < -0xf) {
          iVar12 = 0;
        }
        else {
          sVar3 = (short)(((int)(((uVar4 * -0x80 & 0xffff) + (uVar5 & 0xffff) * -0x400) * 0x100000)
                          >> 0x14) << 4);
          iVar12 = (int)(short)((short)((int)sVar3 *
                                        (int)(short)((short)((int)sVar3 *
                                                             (int)(short)((short)(sVar3 * 0x27dc >>
                                                                                 0xf) + 0x39e3) >>
                                                            0xf) + 0x5914) >> 0xf) + 0x3fff);
          if ((int)(-uVar5 - 2) < 1) {
            iVar12 = (iVar12 << (uVar5 + 2 & 0xff)) >> 1;
            if (0x7ffe < iVar12) {
              iVar12 = 0x7fff;
            }
          }
          else {
            iVar12 = (iVar12 >> (-uVar5 - 2 & 0xff)) >> 1;
          }
        }
      }
      else {
        iVar12 = 0x7fff;
      }
      iVar9 = uVar14 << (param_4 & 0xff);
      local_64 = 0;
      uVar4 = 0x1f - LZCOUNT(iVar9) >> 1;
      pbVar15 = (byte *)(param_3 + local_40);
      uVar5 = (uint)(short)((int)((ulonglong)((longlong)iVar12 * 0x4000) >> 0x10) << 1);
      local_60 = 0;
      sVar3 = FUN_0001ad40(iVar9 << ((7 - uVar4) * 2 & 0xff));
      do {
        iVar10 = local_60 * *(int *)(param_1 + 8) + param_7;
        iVar12 = (int)*(short *)(param_10 + iVar10 * 2);
        iVar6 = (int)*(short *)(param_11 + iVar10 * 2);
        if (param_5 == 1) {
          iVar7 = *(int *)(param_1 + 8) + param_7;
          iVar18 = (int)*(short *)(param_10 + iVar7 * 2);
          iVar7 = (int)*(short *)(param_11 + iVar7 * 2);
          if (iVar12 < iVar18) {
            iVar12 = iVar18;
          }
          if (iVar6 < iVar7) {
            iVar6 = iVar7;
          }
        }
        if (iVar6 < iVar12) {
          iVar12 = iVar6;
        }
        uVar13 = *(short *)(param_9 + iVar10 * 2) - iVar12;
        if ((int)uVar13 < 0x4000) {
          uVar13 = uVar13 & ~((int)uVar13 >> 0x1f);
          uVar11 = (int)(uVar13 * -0x10000) >> 0x1a;
          if (uVar11 == 0xfffffff0) goto LAB_00012afc;
          sVar1 = (short)(((int)(((-uVar13 & 0xffff) + (uVar11 & 0xffff) * -0x400) * 0x100000) >>
                          0x14) << 4);
          iVar12 = (int)(short)((short)((int)sVar1 *
                                        (int)(short)((short)((int)sVar1 *
                                                             (int)(short)((short)(sVar1 * 0x27dc >>
                                                                                 0xf) + 0x39e3) >>
                                                            0xf) + 0x5914) >> 0xf) + 0x3fff);
          if ((int)(-uVar11 - 2) < 1) {
            iVar12 = (iVar12 << (uVar11 + 2 & 0xff)) >> 1;
            if (0x3ffe < iVar12) {
              iVar12 = 0x3fff;
            }
            uVar13 = (uint)(short)(iVar12 << 1);
          }
          else {
            uVar13 = iVar12 >> (-uVar11 - 2 & 0xff) & 0xfffffffe;
          }
        }
        else {
LAB_00012afc:
          uVar13 = 0;
        }
        if (param_4 == 3) {
          if (0x5a80 < (int)uVar13) {
            uVar13 = 0x5a81;
          }
          uVar13 = (short)uVar13 * 0x16a08 >> 0x10;
        }
        if ((int)uVar5 <= (int)uVar13) {
          uVar13 = uVar5;
        }
        sVar1 = (short)(((int)sVar3 * (int)(short)((short)uVar13 >> 1) >> 0xf) >> (uVar4 & 0xff));
        iVar12 = param_2 + (((int)*(short *)(*(int *)(param_1 + 0x18) + param_7 * 2) <<
                            (param_4 & 0xff)) + local_64) * 2;
        if (0 < (int)uVar16) {
          bVar2 = false;
          uVar13 = 0;
          do {
            while (((int)(uint)*pbVar15 >> (uVar13 & 0xff) & 1U) == 0) {
              uVar11 = 0;
              if (0 < (int)uVar14) {
                do {
                  param_13 = param_13 * 0x660d + 0xf35f;
                  iVar6 = uVar11 << (param_4 & 0xff);
                  uVar11 = uVar11 + 1;
                  sVar17 = sVar1;
                  if (-1 < param_13 * 0x10000) {
                    sVar17 = -sVar1;
                  }
                  *(short *)(iVar12 + (iVar6 + uVar13) * 2) = sVar17;
                } while (uVar14 != uVar11);
              }
              uVar13 = uVar13 + 1;
              bVar2 = true;
              if (uVar13 == uVar16) goto LAB_00012aba;
            }
            uVar13 = uVar13 + 1;
          } while (uVar13 != uVar16);
LAB_00012aba:
          if (bVar2) {
            FUN_0001e6d0(iVar12,iVar9,0x7fff,param_14);
          }
        }
        pbVar15 = pbVar15 + 1;
        local_64 = local_64 + param_6;
        local_60 = local_60 + 1;
      } while (local_60 < param_5);
      local_40 = local_40 + param_5;
      param_7 = iVar8;
      local_3c = local_3c + 1;
    } while (param_8 != iVar8);
  }
  return;
}
