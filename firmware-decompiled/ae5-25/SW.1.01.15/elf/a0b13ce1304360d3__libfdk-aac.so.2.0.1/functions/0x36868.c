// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a4584，操作全局量 LAB_0003690a、LAB_000369fa，根据条件分支处理，包含循环遍历。
// 名称：FUN_00036868
// 地址：0x36868
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00036868(int param_1,int param_2,int *param_3,int param_4,int *param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,int param_11)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;

  if (param_6 < 1) {
    if (param_9 != 0) {
      FUN_000a4584(param_7,param_10,param_6);
      FUN_000a4584(param_8,param_11,param_6);
      return;
    }
  }
  else {
    piVar8 = (int *)(param_4 + -4);
    piVar2 = (int *)(param_7 + -4);
    piVar1 = (int *)(param_8 + -4);
    piVar7 = param_3 + -1;
    piVar5 = param_5 + param_6;
    piVar15 = piVar1;
    piVar16 = piVar2;
    piVar17 = piVar8;
    do {
      piVar7 = piVar7 + 1;
      piVar17 = piVar17 + 1;
      iVar4 = *piVar7;
      if (*piVar17 <= *piVar7) {
        iVar4 = *piVar17;
      }
      if (iVar4 < 5) {
        if (*param_5 < param_5[1]) {
          iVar4 = *param_5 * 4;
          uVar6 = 0;
          uVar3 = 0;
          piVar10 = (int *)(param_1 + iVar4);
          piVar13 = (int *)(iVar4 + param_2);
          do {
            piVar11 = piVar10 + 1;
            iVar14 = (*piVar10 >> 1) + (*piVar13 >> 1);
            iVar4 = (*piVar10 >> 1) - (*piVar13 >> 1);
            uVar3 = (uint)((longlong)iVar14 * (longlong)iVar14 + ((ulonglong)uVar3 << 0x20) >> 0x20)
            ;
            uVar6 = (uint)((longlong)iVar4 * (longlong)iVar4 + ((ulonglong)uVar6 << 0x20) >> 0x20);
            piVar10 = piVar11;
            piVar13 = piVar13 + 1;
          } while ((int *)(param_1 + param_5[1] * 4) != piVar11);
          goto LAB_0003690a;
        }
LAB_000369fa:
        iVar14 = 0;
        iVar4 = 0;
      }
      else {
        if (param_5[1] <= *param_5) goto LAB_000369fa;
        iVar14 = *param_5 * 4;
        uVar6 = 0;
        uVar3 = 0;
        piVar10 = (int *)(param_1 + iVar14);
        piVar13 = (int *)(iVar14 + param_2);
        do {
          piVar11 = piVar10 + 1;
          iVar9 = *piVar10 << (iVar4 - 5U & 0xff);
          iVar12 = *piVar13 << (iVar4 - 5U & 0xff);
          iVar14 = iVar9 + iVar12;
          iVar9 = iVar9 - iVar12;
          uVar3 = (uint)((longlong)iVar14 * (longlong)iVar14 + ((ulonglong)uVar3 << 0x20) >> 0x20);
          uVar6 = (uint)((longlong)iVar9 * (longlong)iVar9 + ((ulonglong)uVar6 << 0x20) >> 0x20);
          piVar10 = piVar11;
          piVar13 = piVar13 + 1;
        } while ((int *)(param_1 + param_5[1] * 4) != piVar11);
LAB_0003690a:
        if (0x3ffffffe < (int)uVar3) {
          uVar3 = 0x3fffffff;
        }
        iVar4 = uVar3 << 1;
        if (0x3ffffffe < (int)uVar6) {
          uVar6 = 0x3fffffff;
        }
        iVar14 = uVar6 << 1;
      }
      param_5 = param_5 + 1;
      piVar16 = piVar16 + 1;
      *piVar16 = iVar4;
      piVar15 = piVar15 + 1;
      *piVar15 = iVar14;
    } while (param_5 != piVar5);
    if (param_9 != 0) {
      FUN_000a4584(param_7,param_10,param_6);
      FUN_000a4584(param_8,param_11,param_6);
    }
    iVar4 = 0;
    piVar7 = param_3;
    do {
      piVar17 = piVar7 + 1;
      piVar8 = piVar8 + 1;
      iVar14 = *piVar7;
      if (*piVar8 <= *piVar7) {
        iVar14 = *piVar8;
      }
      uVar3 = (iVar14 + -4) * 2;
      uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
      if (param_9 != 0) {
        iVar14 = *(int *)(param_10 + iVar4 * 4);
        if (iVar14 != -0x80000000) {
          *(uint *)(param_10 + iVar4 * 4) = iVar14 + uVar3 * -0x2000000;
        }
        iVar14 = *(int *)(param_11 + iVar4 * 4);
        if (iVar14 != -0x80000000) {
          *(uint *)(param_11 + iVar4 * 4) = iVar14 + uVar3 * -0x2000000;
        }
      }
      piVar2 = piVar2 + 1;
      iVar4 = iVar4 + 1;
      if (0x1e < (int)uVar3) {
        uVar3 = 0x1f;
      }
      *piVar2 = *piVar2 >> (uVar3 & 0xff);
      piVar1 = piVar1 + 1;
      *piVar1 = *piVar1 >> (uVar3 & 0xff);
      piVar7 = piVar17;
    } while (param_3 + param_6 != piVar17);
  }
  return;
}
