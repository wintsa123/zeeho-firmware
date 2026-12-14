// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000a46ec、iVar15 <= 0x7fffffff >>、memcpy、LZCOUNT，操作全局量 DAT_000c7470、LAB_0008e500，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008e094
// 地址：0x8e094
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0008e094(int *param_1,int param_2,int *param_3,int param_4,int param_5,int param_6,
                 int param_7,uint param_8,int param_9,uint *param_10)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  short *psVar16;
  char *pcVar17;
  short sVar18;
  int iVar19;
  int *piVar20;
  int iVar21;
  int iVar22;
  size_t __n;
  int *piVar23;
  int *local_90;
  uint *local_8c;
  int *local_88;
  int local_58;
  int local_54;
  int local_50;
  uint local_3c;
  int local_38 [5];

  iVar3 = *(int *)(param_2 + 0x34);
  iVar9 = param_1[0x40];
  if (param_8 < 3) {
    iVar10 = param_7 + param_8;
  }
  else {
    iVar10 = param_7 + 2;
  }
  local_38[0] = param_7;
  if (iVar3 == 1) {
    local_38[2] = iVar10;
  }
  else {
    local_38[2] = param_7 + 1;
    local_38[3] = iVar10;
    local_38[1] = param_7 + 1;
    if (iVar3 < 1) {
      return;
    }
  }
  local_50 = 0;
  local_58 = 0x3543b;
  local_54 = 0;
  do {
    if (0 < iVar9) {
      local_88 = param_1 + 0x27;
      iVar10 = local_38[local_54];
      iVar21 = local_38[local_54 + 2];
      piVar20 = (int *)(param_4 + iVar10 * 4);
      piVar23 = (int *)(param_4 + iVar21 * 4);
      local_8c = param_10;
      uVar11 = iVar21 - iVar10 & ~(iVar21 - iVar10 >> 0x1f);
      if (0x4e < (int)uVar11) {
        uVar11 = 0x4f;
      }
      iVar19 = (&DAT_000c7470)[uVar11];
      local_90 = param_3 + local_50;
      do {
        iVar6 = param_1[0x33];
        iVar15 = local_88[0xe];
        iVar22 = local_88[0xf];
        local_88 = local_88 + 1;
        iVar7 = *local_88;
        if (param_6 == 1) {
          if (iVar15 < iVar22) {
            iVar1 = 0;
            iVar4 = 0;
            do {
              if (iVar10 < iVar21) {
                iVar12 = 0;
                piVar5 = piVar20;
                do {
                  piVar2 = piVar5 + 1;
                  iVar12 = iVar12 + (int)((ulonglong)
                                          ((longlong)*(int *)(*piVar5 + iVar15 * 4) *
                                          (longlong)iVar19) >> 0x20);
                  piVar5 = piVar2;
                } while (piVar23 != piVar2);
                if (iVar4 < iVar12 * 2) {
                  iVar4 = iVar12 * 2;
                }
                iVar12 = 0;
                piVar5 = piVar20;
                do {
                  piVar2 = piVar5 + 1;
                  iVar12 = iVar12 + (int)((ulonglong)
                                          ((longlong)
                                           *(int *)(*piVar5 + *(char *)(param_5 + iVar15) * 4) *
                                          (longlong)iVar19) >> 0x20);
                  piVar5 = piVar2;
                } while (piVar2 != piVar23);
                iVar12 = iVar12 * 2;
              }
              else {
                iVar12 = 0;
              }
              iVar15 = iVar15 + 1;
              if (iVar1 < iVar12) {
                iVar1 = iVar12;
              }
            } while (iVar22 != iVar15);
            iVar15 = iVar4;
            if (iVar4 < 3) {
              iVar15 = iVar1;
            }
            if (iVar15 < 3) goto LAB_0008e500;
            iVar15 = 0x863;
            if (iVar4 < 0x863) {
              iVar4 = 0x863;
            }
          }
          else {
LAB_0008e500:
            iVar15 = 0x863;
            iVar4 = local_58;
          }
        }
        else {
          if (iVar15 < iVar22) {
            iVar12 = iVar22 - iVar15;
            iVar1 = 0;
            pcVar17 = (char *)(param_5 + iVar15);
            iVar15 = iVar15 << 2;
            if (0x4e < iVar12) {
              iVar12 = 0x4f;
            }
            iVar4 = 0;
            do {
              if (iVar10 < iVar21) {
                iVar8 = 0;
                piVar5 = piVar20;
                do {
                  piVar2 = piVar5 + 1;
                  iVar8 = iVar8 + (int)((ulonglong)
                                        ((longlong)*(int *)(*piVar5 + iVar15) * (longlong)iVar19) >>
                                       0x20);
                  piVar5 = piVar2;
                } while (piVar2 != piVar23);
                iVar8 = (int)((ulonglong)
                              ((longlong)(iVar8 * 2) * (longlong)(int)(&DAT_000c7470)[iVar12]) >>
                             0x20) << 1;
                iVar13 = 0;
                piVar5 = piVar20;
                do {
                  piVar2 = piVar5 + 1;
                  iVar13 = iVar13 + (int)((ulonglong)
                                          ((longlong)*(int *)(*piVar5 + *pcVar17 * 4) *
                                          (longlong)iVar19) >> 0x20);
                  piVar5 = piVar2;
                } while (piVar23 != piVar2);
                iVar13 = iVar13 * 2;
              }
              else {
                iVar8 = 0;
                iVar13 = 0;
              }
              iVar4 = iVar4 + iVar8;
              pcVar17 = pcVar17 + 1;
              iVar15 = iVar15 + 4;
              iVar1 = iVar1 + (int)((ulonglong)
                                    ((longlong)iVar13 * (longlong)(int)(&DAT_000c7470)[iVar12]) >>
                                   0x20) * 2;
            } while (pcVar17 != (char *)(iVar22 + param_5));
            iVar15 = iVar4;
            if (iVar4 < 3) {
              iVar15 = iVar1;
            }
            if (iVar15 < 3) goto LAB_0008e4b4;
            if (iVar4 < 0x863) {
              iVar4 = 0x863;
            }
            if (iVar1 < 0x863) {
              iVar1 = 0x863;
            }
          }
          else {
LAB_0008e4b4:
            iVar1 = local_58;
            iVar4 = local_58;
          }
          if (param_1[0x43] < (int)*local_8c && 2 < *local_8c) {
            iVar22 = param_1[0x34];
            iVar15 = FUN_000a46ec(iVar1,iVar4,&local_3c);
            iVar15 = ((int)((ulonglong)
                            ((longlong)
                             ((int)((ulonglong)((longlong)iVar22 * (longlong)iVar15) >> 0x20) << 1)
                            * 0x431bde80) >> 0x20) << 1) >> (0x13 - local_3c & 0xff);
            if (iVar15 < 0x863) {
              iVar15 = 0x863;
            }
          }
          else {
            iVar15 = 0x863;
          }
        }
        iVar15 = FUN_000a46ec(iVar15,iVar4,&local_3c);
        uVar11 = local_3c - 2;
        if ((int)uVar11 < 1) {
          iVar15 = iVar15 >> (2 - local_3c & 0xff);
LAB_0008e438:
          *local_90 = iVar15;
        }
        else {
          if (iVar15 <= 0x7fffffff >> (uVar11 & 0xff)) {
            iVar15 = iVar15 << (uVar11 & 0xff);
            goto LAB_0008e438;
          }
          iVar15 = 0x7fffffff;
          *local_90 = 0x7fffffff;
        }
        if (param_6 == 0) {
          iVar15 = (int)((ulonglong)((longlong)iVar15 * (longlong)iVar7) >> 0x20) * 2;
          if (0x7fffffe < iVar15) {
            iVar15 = 0x7ffffff;
          }
          iVar15 = iVar15 << 4;
          *local_90 = iVar15;
        }
        local_8c = local_8c + 1;
        if (iVar15 <= iVar6) {
          iVar6 = iVar15;
        }
        *local_90 = iVar6;
        local_90 = local_90 + 1;
        local_3c = uVar11;
      } while (local_8c != param_10 + iVar9);
    }
    local_50 = local_50 + iVar9;
    local_54 = local_54 + 1;
  } while (local_54 < iVar3);
  iVar19 = 0;
  iVar6 = 0;
  iVar10 = param_1[0x40];
  iVar21 = param_1[0x32];
  __n = iVar10 * 4;
  do {
    if (param_9 == 0) {
      memcpy(param_1,param_1 + 10,__n);
      memcpy(param_1 + 10,param_1 + 0x14,__n);
      memcpy(param_1 + 0x14,param_1 + 0x1e,__n);
      memcpy(param_1 + 0x1e,param_3 + iVar19,__n);
    }
    else {
      piVar20 = param_1;
      do {
        piVar23 = piVar20 + 10;
        memcpy(piVar20,param_3 + iVar19,__n);
        piVar20 = piVar23;
      } while (param_1 + 0x28 != piVar23);
    }
    if (0 < iVar10) {
      piVar20 = param_1;
      piVar23 = param_3 + iVar19;
      do {
        iVar7 = 0;
        piVar2 = piVar20;
        piVar5 = (int *)(iVar21 + -4);
        do {
          piVar5 = piVar5 + 1;
          iVar7 = iVar7 + (int)((ulonglong)((longlong)*piVar5 * (longlong)*piVar2) >> 0x20);
          piVar2 = piVar2 + 10;
        } while ((int *)(iVar21 + 0xc) != piVar5);
        piVar20 = piVar20 + 1;
        *piVar23 = iVar7 * 2;
        piVar23 = piVar23 + 1;
      } while (param_1 + iVar10 != piVar20);
    }
    iVar6 = iVar6 + 1;
    iVar19 = iVar19 + iVar10;
  } while (iVar6 < iVar3);
  iVar10 = 0;
  do {
    param_3 = param_3 + iVar9;
    if (0 < iVar9) {
      piVar20 = param_3 + -iVar9;
      do {
        piVar23 = piVar20 + 1;
        iVar21 = *piVar20 + 1;
        if (iVar21 < 1) {
          iVar21 = -0x78000000;
        }
        else {
          uVar11 = 1 - LZCOUNT(iVar21);
          iVar19 = -0x80000000 - (iVar21 << (LZCOUNT(iVar21) - 1U & 0xff));
          sVar18 = -0x8000;
          uVar14 = 0;
          iVar21 = iVar19;
          psVar16 = &DAT_000c2ade;
          while( true ) {
            uVar14 = (uint)((uint6)((int6)iVar21 * (int6)sVar18 + (int6)(int)uVar14 * 0x10000) >>
                           0x10);
            iVar21 = (int)((ulonglong)((longlong)iVar21 * (longlong)iVar19) >> 0x20) << 1;
            if (psVar16 == (short *)&DAT_000c2af0) break;
            sVar18 = *psVar16;
            psVar16 = psVar16 + 1;
          }
          iVar21 = (int)((longlong)(int)uVar14 * 0x71547653 + ((ulonglong)uVar14 << 0x20) >> 0x20);
          if (uVar11 == 0) {
            uVar11 = 5;
          }
          else {
            if ((int)uVar11 < 0) {
              uVar14 = ~uVar11;
            }
            else {
              uVar14 = uVar11;
            }
            iVar19 = LZCOUNT(uVar14);
            iVar21 = (iVar21 >> (0x20U - iVar19 & 0xff)) + (uVar11 << (iVar19 - 2U & 0xff));
            if (0 < (int)(0x1bU - iVar19)) {
              iVar21 = 0x8000000 - (iVar21 << (0x1bU - iVar19 & 0xff));
              goto LAB_0008e408;
            }
            uVar11 = iVar19 - 0x1b;
          }
          iVar21 = 0x8000000 - (iVar21 >> (uVar11 & 0xff));
        }
LAB_0008e408:
        *piVar20 = iVar21;
        piVar20 = piVar23;
      } while (param_3 != piVar23);
    }
    iVar10 = iVar10 + 1;
    if (iVar3 <= iVar10) {
      return;
    }
  } while( true );
}
