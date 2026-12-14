// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 DAT_000c6a70、LAB_000736e6，根据条件分支处理，包含循环遍历。
// 名称：FUN_00073574
// 地址：0x73574
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00073574(uint *param_1,int param_2,int param_3,int param_4,uint *param_5,int param_6,
                 int param_7,int param_8)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  uint *local_44;
  uint *local_40;

  if (0 < param_8) {
    local_44 = (uint *)(param_2 + -4);
    puVar11 = (uint *)(param_3 + -4);
    local_40 = (uint *)(param_4 + -4);
    puVar13 = param_5;
    do {
      while( true ) {
        local_44 = local_44 + 1;
        uVar3 = *local_44;
        if (uVar3 == 0) {
          uVar4 = 0;
        }
        else {
          if ((int)uVar3 < 0) {
            uVar4 = ~uVar3;
          }
          else {
            uVar4 = uVar3;
          }
          uVar4 = LZCOUNT(uVar4) - 2U & ~((int)(LZCOUNT(uVar4) - 2U) >> 0x1f);
        }
        puVar11 = puVar11 + 1;
        uVar6 = *puVar11;
        if (uVar6 == 0) {
          uVar1 = 0;
          iVar7 = 0;
        }
        else {
          if ((int)uVar6 < 0) {
            uVar1 = ~uVar6;
          }
          else {
            uVar1 = uVar6;
          }
          uVar1 = LZCOUNT(uVar1) - 2U & ~((int)(LZCOUNT(uVar1) - 2U) >> 0x1f);
          if ((int)uVar4 <= (int)uVar1) {
            uVar1 = uVar4;
          }
          uVar3 = uVar3 << (uVar1 & 0xff);
          iVar7 = uVar6 << (uVar1 & 0xff);
        }
        iVar7 = (int)((ulonglong)((longlong)iVar7 * (longlong)iVar7) >> 0x20) +
                (int)((ulonglong)((longlong)(int)uVar3 * (longlong)(int)uVar3) >> 0x20);
        if (iVar7 == 0) {
          uVar3 = 0xf;
          uVar6 = 0x7fffffff;
        }
        else {
          uVar3 = iVar7 << (LZCOUNT(iVar7) - 1U & 0xff);
          uVar4 = (uVar3 & 0x3fffffff) >> 0x17;
          iVar10 = LZCOUNT(iVar7) + 1;
          uVar3 = uVar3 & 0x7fffff;
          iVar2 = *(int *)(&DAT_000c6a70 + (uVar4 + 1) * 4) - *(int *)(&DAT_000c6a70 + uVar4 * 4);
          uVar6 = *(int *)(&DAT_000c6a70 + uVar4 * 4) +
                  (int)((ulonglong)((longlong)iVar2 * (longlong)(int)(uVar3 * 0x100)) >> 0x20) * 2;
          if (uVar3 != 0) {
            uVar6 = (uint)((longlong)
                           ((int)((ulonglong)
                                  ((longlong)(int)(uVar3 * 0x100) *
                                  (longlong)(int)(uVar3 * -0x100 + -0x80000000)) >> 0x20) << 1) *
                           (longlong)
                           (iVar2 - (*(int *)(&DAT_000c6a70 + (uVar4 + 2) * 4) -
                                    *(int *)(&DAT_000c6a70 + (uVar4 + 1) * 4))) +
                           ((ulonglong)uVar6 << 0x20) >> 0x20);
          }
          if (iVar10 * -0x80000000 < 0) {
            uVar6 = (int)((ulonglong)((longlong)(int)uVar6 * 0x5a827999) >> 0x20) << 2;
          }
          uVar3 = (iVar10 >> 1) - 1;
        }
        local_40 = local_40 + 1;
        uVar4 = *local_40;
        if (uVar4 == 0) {
          uVar8 = 0;
        }
        else {
          if ((int)uVar4 < 0) {
            uVar8 = ~uVar4;
          }
          else {
            uVar8 = uVar4;
          }
          uVar8 = LZCOUNT(uVar8) - 2U & ~((int)(LZCOUNT(uVar8) - 2U) >> 0x1f);
        }
        puVar12 = puVar13 + 1;
        uVar9 = *puVar13;
        if (uVar9 == 0) {
          uVar5 = 0;
          iVar10 = 0;
        }
        else {
          if ((int)uVar9 < 0) {
            uVar5 = ~uVar9;
          }
          else {
            uVar5 = uVar9;
          }
          uVar5 = LZCOUNT(uVar5) - 2U & ~((int)(LZCOUNT(uVar5) - 2U) >> 0x1f);
          if ((int)uVar8 <= (int)uVar5) {
            uVar5 = uVar8;
          }
          uVar4 = uVar4 << (uVar5 & 0xff);
          iVar10 = uVar9 << (uVar5 & 0xff);
        }
        iVar2 = (int)((ulonglong)((longlong)(int)uVar4 * (longlong)iVar10) >> 0x20);
        puVar13 = puVar12;
        if (iVar2 == 0 || (longlong)(int)uVar4 * (longlong)iVar10 < 0) break;
        iVar10 = LZCOUNT(iVar2) + 1;
        uVar4 = iVar2 << (LZCOUNT(iVar2) - 1U & 0xff);
        uVar9 = (uVar4 & 0x3fffffff) >> 0x17;
        uVar4 = uVar4 & 0x7fffff;
        iVar2 = *(int *)(&DAT_000c6a70 + (uVar9 + 1) * 4) - *(int *)(&DAT_000c6a70 + uVar9 * 4);
        uVar8 = *(int *)(&DAT_000c6a70 + uVar9 * 4) +
                (int)((ulonglong)((longlong)iVar2 * (longlong)(int)(uVar4 * 0x100)) >> 0x20) * 2;
        if (uVar4 != 0) {
          uVar8 = (uint)((longlong)
                         ((int)((ulonglong)
                                ((longlong)(int)(uVar4 * 0x100) *
                                (longlong)(int)(uVar4 * -0x100 + -0x80000000)) >> 0x20) << 1) *
                         (longlong)
                         (iVar2 - (*(int *)(&DAT_000c6a70 + (uVar9 + 2) * 4) -
                                  *(int *)(&DAT_000c6a70 + (uVar9 + 1) * 4))) +
                         ((ulonglong)uVar8 << 0x20) >> 0x20);
        }
        if (iVar10 * -0x80000000 < 0) {
          uVar8 = (int)((ulonglong)((longlong)(int)uVar8 * 0x5a827999) >> 0x20) << 2;
        }
        uVar1 = ((param_6 - param_7) + (iVar10 >> 1) + uVar5) - uVar1;
        uVar4 = uVar1;
        if (0x1e < (int)uVar1) {
          uVar4 = 0x1f;
        }
        uVar3 = (int)((ulonglong)
                      ((longlong)
                       ((int)((ulonglong)
                              ((longlong)(iVar7 << (uVar3 & 0xff)) * (longlong)(int)uVar6) >> 0x20)
                       << 2) * (longlong)(int)uVar8) >> 0x20) << 1;
        if ((int)uVar4 < -0x1f) {
          uVar4 = 0xffffffe1;
        }
        if (-1 < (int)uVar1) {
          if (0x7fffffff >> (uVar4 & 0xff) < (int)((int)uVar3 >> 0x1f ^ uVar3)) {
            uVar3 = (int)uVar3 >> 0x1f ^ 0x7fffffff;
          }
          else {
            uVar3 = uVar3 << (uVar4 & 0xff);
          }
          *param_1 = uVar3;
          goto LAB_000736e6;
        }
        *param_1 = (int)uVar3 >> (-uVar4 & 0xff);
        param_1 = param_1 + 1;
        if (puVar12 == param_5 + param_8) {
          return;
        }
      }
      *param_1 = 0x7fffffff;
LAB_000736e6:
      param_1 = param_1 + 1;
    } while (puVar12 != param_5 + param_8);
  }
  return;
}
