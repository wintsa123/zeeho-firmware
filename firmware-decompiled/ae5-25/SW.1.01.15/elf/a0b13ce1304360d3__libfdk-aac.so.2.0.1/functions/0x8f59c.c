// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、FUN_000a4688、FUN_000a46ec，操作全局量 DAT_000c6a70、LAB_0008f7e8，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008f59c
// 地址：0x8f59c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0008f59c(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 uint param_7)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  uint *puVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  int local_64;
  uint local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_40;
  int local_3c;
  int local_30;
  int aiStack_2c [2];

  if (param_7 == 10) {
    local_5c = 5;
  }
  else {
    local_5c = param_7;
    if (param_7 == 0x14) {
      local_5c = 0xb;
    }
  }
  if (0 < param_6) {
    uVar6 = local_5c & ~((int)local_5c >> 0x1f);
    local_64 = param_5;
    local_40 = -0x7fffffff;
    local_3c = 0;
    local_58 = param_3;
    local_54 = param_4;
    local_50 = param_1;
    local_4c = param_2;
    do {
      if (0 < (int)local_5c) {
        uVar7 = 0;
        piVar13 = (int *)(local_50 + -4);
        piVar12 = (int *)(local_4c + -4);
        puVar11 = (uint *)(local_64 + -4);
        piVar14 = (int *)(local_58 + -4);
        do {
          piVar12 = piVar12 + 1;
          piVar13 = piVar13 + 1;
          iVar4 = (int)((ulonglong)((longlong)*piVar13 * (longlong)*piVar12) >> 0x20) * 2;
          if (iVar4 < 1) {
            iVar4 = 1;
          }
          iVar1 = LZCOUNT(iVar4) + 1;
          uVar5 = iVar4 << (LZCOUNT(iVar4) - 1U & 0xff);
          uVar2 = (uVar5 & 0x3fffffff) >> 0x17;
          iVar9 = iVar1 >> 1;
          uVar5 = uVar5 & 0x7fffff;
          iVar4 = *(int *)(&DAT_000c6a70 + (uVar2 + 1) * 4) - *(int *)(&DAT_000c6a70 + uVar2 * 4);
          uVar3 = *(int *)(&DAT_000c6a70 + uVar2 * 4) +
                  (int)((ulonglong)((longlong)iVar4 * (longlong)(int)(uVar5 * 0x100)) >> 0x20) * 2;
          if (uVar5 != 0) {
            uVar3 = (uint)((longlong)
                           ((int)((ulonglong)
                                  ((longlong)(int)(uVar5 * 0x100) *
                                  (longlong)(int)(uVar5 * -0x100 + -0x80000000)) >> 0x20) << 1) *
                           (longlong)
                           (iVar4 - (*(int *)(&DAT_000c6a70 + (uVar2 + 2) * 4) -
                                    *(int *)(&DAT_000c6a70 + (uVar2 + 1) * 4))) +
                           ((ulonglong)uVar3 << 0x20) >> 0x20);
          }
          if (iVar1 * -0x80000000 < 0) {
            uVar3 = (int)((ulonglong)((longlong)(int)uVar3 * 0x5a827999) >> 0x20) << 2;
          }
          piVar14 = piVar14 + 1;
          uVar7 = uVar7 + 1;
          iVar4 = (int)((ulonglong)((longlong)*piVar14 * (longlong)(int)uVar3) >> 0x20);
          uVar2 = iVar4 << 1;
          uVar5 = (iVar4 << 1) >> 0x1f;
          uVar3 = ~(uVar5 ^ 0x80000000);
          if ((int)(uVar5 ^ uVar2) <= 0x7fffffff >> iVar9) {
            uVar3 = uVar2 << iVar9;
          }
          puVar11 = puVar11 + 1;
          *puVar11 = uVar3;
        } while (local_5c != uVar7);
      }
      if ((int)uVar6 < (int)param_7) {
        uVar7 = uVar6;
        puVar8 = (undefined4 *)(local_4c + uVar6 * 4);
        puVar10 = (undefined4 *)(local_50 + uVar6 * 4);
        do {
          while( true ) {
            iVar4 = FUN_000a4688(*puVar10,*puVar8,&local_30);
            if (iVar4 == 0) break;
            uVar5 = *(uint *)(local_58 + uVar7 * 4);
            uVar3 = *(uint *)(local_54 + uVar7 * 4);
            iVar9 = (uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f);
            iVar1 = (uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f);
            if (iVar1 < iVar9) {
              iVar1 = iVar9;
            }
            iVar9 = 1;
            if (iVar1 != 0) {
              uVar2 = LZCOUNT(iVar1) - 1;
              uVar5 = uVar5 << (uVar2 & 0xff);
              uVar3 = uVar3 << (uVar2 & 0xff);
              iVar9 = uVar2 * -2 + 1;
            }
            iVar4 = FUN_000a46ec((int)((ulonglong)((longlong)(int)uVar5 * (longlong)(int)uVar5) >>
                                      0x20) +
                                 (int)((ulonglong)((longlong)(int)uVar3 * (longlong)(int)uVar3) >>
                                      0x20),iVar4,aiStack_2c);
            uVar5 = (iVar9 - local_30) + aiStack_2c[0];
            iVar4 = iVar4 >> (uVar5 & 1);
            if (iVar4 == 0) {
              uVar3 = 0xf;
              uVar2 = 0x7fffffff;
            }
            else {
              iVar1 = LZCOUNT(iVar4) + 1;
              uVar3 = iVar4 << (LZCOUNT(iVar4) - 1U & 0xff);
              uVar15 = (uVar3 & 0x3fffffff) >> 0x17;
              uVar3 = uVar3 & 0x7fffff;
              iVar9 = *(int *)(&DAT_000c6a70 + (uVar15 + 1) * 4) -
                      *(int *)(&DAT_000c6a70 + uVar15 * 4);
              uVar2 = *(int *)(&DAT_000c6a70 + uVar15 * 4) +
                      (int)((ulonglong)((longlong)iVar9 * (longlong)(int)(uVar3 * 0x100)) >> 0x20) *
                      2;
              if (uVar3 != 0) {
                uVar2 = (uint)((longlong)
                               ((int)((ulonglong)
                                      ((longlong)(int)(uVar3 * 0x100) *
                                      (longlong)(int)(uVar3 * -0x100 + -0x80000000)) >> 0x20) << 1)
                               * (longlong)
                                 (iVar9 - (*(int *)(&DAT_000c6a70 + (uVar15 + 2) * 4) -
                                          *(int *)(&DAT_000c6a70 + (uVar15 + 1) * 4))) +
                               ((ulonglong)uVar2 << 0x20) >> 0x20);
              }
              if (iVar1 * -0x80000000 < 0) {
                uVar2 = (int)((ulonglong)((longlong)(int)uVar2 * 0x5a827999) >> 0x20) << 2;
              }
              uVar3 = (iVar1 >> 1) - 1;
            }
            iVar4 = (int)((ulonglong)((longlong)(iVar4 << (uVar3 & 0xff)) * (longlong)(int)uVar2) >>
                         0x20);
            uVar3 = (int)(uVar5 + 1) >> 1;
            uVar5 = iVar4 * 4;
            iVar4 = LZCOUNT((iVar4 << 2) >> 0x1f ^ uVar5);
            if ((int)uVar3 < 0) {
              if ((int)-uVar3 < 0x20 - iVar4) {
                iVar4 = (int)uVar5 >> (-uVar3 & 0xff);
                if (iVar4 < -0x7fffffff) {
                  iVar4 = local_40;
                }
              }
              else {
                iVar4 = 0;
              }
            }
            else if ((int)uVar3 < iVar4) {
              iVar4 = uVar5 << (uVar3 & 0xff);
              if (iVar4 < -0x7fffffff) {
                iVar4 = local_40;
              }
            }
            else {
              iVar4 = local_40;
              if (0 < (int)uVar5) {
                iVar4 = 0x7fffffff;
              }
            }
            *(int *)(local_64 + uVar7 * 4) = iVar4;
            uVar7 = uVar7 + 1;
            puVar8 = puVar8 + 1;
            puVar10 = puVar10 + 1;
            if (param_7 == uVar7) goto LAB_0008f7e8;
          }
          *(undefined4 *)(local_64 + uVar7 * 4) = 0x7fffffff;
          uVar7 = uVar7 + 1;
          puVar8 = puVar8 + 1;
          puVar10 = puVar10 + 1;
        } while (param_7 != uVar7);
      }
LAB_0008f7e8:
      local_64 = local_64 + 0x50;
      local_3c = local_3c + 1;
      local_58 = local_58 + 0x50;
      local_54 = local_54 + 0x50;
      local_50 = local_50 + 0x50;
      local_4c = local_4c + 0x50;
    } while (param_6 != local_3c);
  }
  return;
}
