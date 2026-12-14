// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a899c、LZCOUNT、FUN_000a866c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00087ca8
// 地址：0x87ca8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00087ca8(int param_1,undefined4 *param_2,int param_3,int param_4,int param_5,int *param_6,
                 int *param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *puVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  undefined4 *puVar16;
  int aiStack_1028 [1025];

  if (param_5 < 1) {
    iVar13 = *param_6;
    if (-1 < 0xe - iVar13) {
      iVar13 = iVar13 + (0xe - iVar13);
    }
    *param_6 = iVar13;
    iVar13 = iVar13 * 2 + -1;
  }
  else {
    piVar7 = (int *)(param_3 + -4);
    iVar13 = 0x20;
    piVar9 = piVar7;
    puVar11 = param_2;
    do {
      puVar16 = puVar11 + 1;
      iVar1 = FUN_000a899c(*puVar11,param_4);
      piVar9 = piVar9 + 1;
      iVar2 = FUN_000a899c(*piVar9,param_4);
      if (iVar2 <= iVar1) {
        iVar1 = iVar2;
      }
      if (iVar1 <= iVar13) {
        iVar13 = iVar1;
      }
      puVar11 = puVar16;
    } while (param_2 + param_5 != puVar16);
    if (iVar13 < 0x1f) {
      uVar6 = iVar13 - 1;
      iVar13 = *param_6;
    }
    else {
      iVar13 = *param_6;
      uVar6 = 0xe - iVar13;
    }
    iVar1 = 0;
    piVar9 = param_2 + -1;
    uVar6 = uVar6 & ~((int)uVar6 >> 0x1f);
    iVar2 = 0;
    *param_6 = uVar6 + iVar13;
    piVar15 = aiStack_1028;
    do {
      piVar9 = piVar9 + 1;
      piVar7 = piVar7 + 1;
      if (0 < param_4) {
        piVar10 = (int *)(*piVar9 + -4);
        piVar8 = (int *)(*piVar7 + -4);
        piVar12 = piVar15 + param_4;
        piVar14 = piVar15;
        do {
          piVar10 = piVar10 + 1;
          piVar8 = piVar8 + 1;
          iVar4 = *piVar10 << (uVar6 & 0xff);
          iVar5 = *piVar8 << (uVar6 & 0xff);
          iVar3 = (int)((longlong)iVar5 * (longlong)iVar5 +
                        ((longlong)iVar4 * (longlong)iVar4 & 0xffffffff00000000U) >> 0x20);
          piVar15 = piVar14 + 1;
          *piVar14 = iVar3;
          *piVar10 = iVar4;
          if (iVar1 < iVar3) {
            iVar1 = iVar3;
          }
          *piVar8 = iVar5;
          piVar14 = piVar15;
        } while (piVar12 != piVar15);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_5);
    *param_7 = (uVar6 + iVar13) * 2 + -1;
    iVar13 = 0;
    if (iVar1 != 0) {
      iVar13 = LZCOUNT(iVar1) + -1;
    }
    iVar1 = 0;
    puVar11 = (undefined4 *)(param_1 + -4);
    piVar9 = aiStack_1028;
    do {
      puVar11 = puVar11 + 1;
      iVar1 = iVar1 + 1;
      FUN_000a866c(*puVar11,piVar9,param_4,iVar13);
      piVar9 = piVar9 + param_4;
    } while (iVar1 < param_5);
    iVar13 = *param_7 + iVar13;
  }
  *param_7 = iVar13;
  return;
}
