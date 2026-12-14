// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a899c、LZCOUNT、FUN_000a866c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00087e14
// 地址：0x87e14
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00087e14(undefined4 *param_1,undefined4 *param_2,int param_3,int param_4,int param_5,
                 int *param_6,int *param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  undefined4 *puVar12;
  undefined4 *puVar11;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  int local_1050;
  int local_102c;
  int aiStack_1028 [1025];

  if (param_5 < 1) {
    iVar8 = *param_6;
    if (-1 < 0xe - iVar8) {
      iVar8 = iVar8 + (0xe - iVar8);
    }
    *param_6 = iVar8;
    iVar8 = iVar8 * 2 + -1;
  }
  else {
    puVar7 = (undefined4 *)(param_3 + -4);
    iVar8 = 0x20;
    puVar11 = param_2;
    do {
      puVar12 = puVar11 + 1;
      iVar1 = FUN_000a899c(*puVar11,param_4);
      puVar7 = puVar7 + 1;
      iVar2 = FUN_000a899c(*puVar7,param_4);
      if (iVar2 <= iVar1) {
        iVar1 = iVar2;
      }
      if (iVar1 <= iVar8) {
        iVar8 = iVar1;
      }
      puVar11 = puVar12;
    } while (param_2 + param_5 != puVar12);
    if (iVar8 < 0x1f) {
      uVar9 = iVar8 - 1U & ~((int)(iVar8 - 1U) >> 0x1f);
      local_102c = uVar9 + *param_6;
      *param_6 = local_102c;
    }
    else {
      uVar9 = 0xe - *param_6;
      uVar9 = uVar9 & ~((int)uVar9 >> 0x1f);
      local_102c = uVar9 + *param_6;
      *param_6 = local_102c;
    }
    piVar6 = aiStack_1028;
    iVar1 = 0;
    local_1050 = 0;
    piVar15 = piVar6;
    do {
      if (0 < param_4) {
        piVar17 = (int *)(*(int *)(param_3 + local_1050 * 4) + -4);
        piVar13 = (int *)(param_2[local_1050] + -4);
        piVar18 = (int *)(param_2[local_1050 + 1] + -4);
        piVar10 = (int *)(*(int *)(param_3 + 4 + local_1050 * 4) + -4);
        piVar16 = piVar15 + param_4;
        piVar14 = piVar15;
        do {
          piVar18 = piVar18 + 1;
          piVar10 = piVar10 + 1;
          piVar13 = piVar13 + 1;
          piVar17 = piVar17 + 1;
          iVar8 = *piVar18 << (uVar9 & 0xff);
          iVar3 = *piVar10 << (uVar9 & 0xff);
          iVar5 = *piVar13 << (uVar9 & 0xff);
          iVar2 = *piVar17 << (uVar9 & 0xff);
          iVar4 = (int)((longlong)
                        ((longlong)iVar3 * (longlong)iVar3 +
                        ((longlong)iVar8 * (longlong)iVar8 & 0xffffffff00000000U)) >> 0x21) +
                  (int)((longlong)
                        ((longlong)iVar2 * (longlong)iVar2 +
                        ((longlong)iVar5 * (longlong)iVar5 & 0xffffffff00000000U)) >> 0x21);
          piVar15 = piVar14 + 1;
          *piVar14 = iVar4;
          *piVar13 = iVar5;
          *piVar18 = iVar8;
          if (iVar1 < iVar4) {
            iVar1 = iVar4;
          }
          *piVar17 = iVar2;
          *piVar10 = iVar3;
          piVar14 = piVar15;
        } while (piVar16 != piVar15);
      }
      local_1050 = local_1050 + 2;
    } while (local_1050 < param_5);
    iVar2 = local_102c * 2 + -1;
    *param_7 = iVar2;
    iVar8 = 0;
    if (iVar1 != 0) {
      iVar8 = LZCOUNT(iVar1) + -1;
    }
    if (param_5 >> 1 == 0) {
      iVar8 = iVar2 + iVar8;
    }
    else {
      puVar7 = param_1;
      do {
        puVar11 = puVar7 + 1;
        FUN_000a866c(*puVar7,piVar6,param_4,iVar8);
        piVar6 = piVar6 + param_4;
        puVar7 = puVar11;
      } while (param_1 + (param_5 >> 1) != puVar11);
      iVar8 = *param_7 + iVar8;
    }
  }
  *param_7 = iVar8;
  return;
}
