// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019db4，操作全局量 DAT_0004ccf0、LAB_00019b12，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001999c
// 地址：0x1999c
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int FUN_0001999c(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  short sVar11;
  uint uVar12;
  uint *puVar13;
  int *piVar14;
  int iVar15;
  uint uVar16;
  int *piVar17;

  uVar3 = param_3;
  if ((int)param_2 <= (int)param_3) {
    uVar3 = param_2;
  }
  if ((int)param_3 < (int)param_2) {
    iVar4 = *(int *)(*(int *)(&DAT_0004ccf0 + uVar3 * 4) + param_2 * 4);
    uVar3 = param_3 + 1;
  }
  else {
    iVar4 = *(int *)(*(int *)(&DAT_0004ccf0 + uVar3 * 4) + param_3 * 4);
    uVar3 = param_2;
  }
  iVar10 = param_3 + 1;
  if (iVar10 < (int)param_2) {
    iVar7 = param_2 << 2;
  }
  else {
    iVar7 = iVar10 * 4;
  }
  uVar3 = FUN_00019db4(param_4,iVar4 + *(int *)(*(int *)(&DAT_0004ccf0 + uVar3 * 4) + iVar7));
  if ((int)param_2 < 3) {
    sVar11 = (short)param_3;
    iVar7 = 0;
LAB_00019b12:
    uVar6 = 0xffffffff;
    uVar8 = param_3 * 2 + 1;
    if (uVar3 < uVar8) {
      uVar6 = 0;
    }
    iVar4 = uVar3 - (uVar8 & uVar6);
    uVar3 = iVar4 + 1U >> 1;
    if (uVar3 != 0) {
      iVar4 = iVar4 + 1U + uVar3 * -2;
    }
    uVar1 = (ushort)uVar6 ^ (sVar11 + (ushort)uVar6) - (short)uVar3;
    uVar2 = (short)uVar3 - (short)iVar4 ^ -(short)iVar4;
    *param_1 = (int)(short)uVar1;
    param_1[1] = (int)(short)uVar2;
    return (int)(short)uVar2 * (int)(short)uVar2 + (int)(short)uVar1 * (int)(short)uVar1 + iVar7;
  }
  iVar4 = param_2 * 4;
  piVar17 = param_1 + 1;
  piVar5 = (int *)(&DAT_0004ccf0 + iVar4);
  iVar7 = 0;
  uVar6 = param_3;
  uVar8 = param_2;
  if ((int)param_3 < (int)param_2) goto LAB_00019a78;
  do {
    iVar15 = *piVar5;
    uVar6 = *(uint *)(iVar15 + iVar10 * 4);
    uVar9 = 0xffffffff;
    if (uVar3 < uVar6) {
      uVar9 = 0;
    }
    uVar3 = uVar3 - (uVar9 & uVar6);
    if (uVar3 < *(uint *)(iVar15 + iVar4)) {
      piVar14 = piVar5;
      uVar16 = uVar8;
      do {
        piVar14 = piVar14 + -1;
        uVar16 = uVar16 - 1;
        uVar6 = *(uint *)(*piVar14 + iVar4);
      } while (uVar3 < uVar6);
    }
    else {
      iVar10 = iVar10 * 4 + -4;
      puVar13 = (uint *)(iVar15 + iVar10);
      uVar6 = *(uint *)(iVar15 + iVar10);
      uVar16 = param_3;
      while (uVar3 < uVar6) {
        puVar13 = puVar13 + -1;
        uVar16 = uVar16 - 1;
        uVar6 = *puVar13;
      }
    }
    uVar12 = uVar16 & 0xffff;
    uVar3 = uVar3 - uVar6;
    uVar1 = (ushort)uVar9 ^ ((short)param_3 + (ushort)uVar9) - (short)uVar16;
    piVar17[-1] = (int)(short)uVar1;
    iVar7 = (int)(short)uVar1 * (int)(short)uVar1 + iVar7;
    param_3 = uVar16;
    while( true ) {
      sVar11 = (short)uVar12;
      uVar8 = uVar8 - 1;
      piVar17 = piVar17 + 1;
      iVar4 = iVar4 + -4;
      piVar5 = piVar5 + -1;
      if (uVar8 == 2) {
        param_1 = param_1 + (param_2 - 2);
        goto LAB_00019b12;
      }
      iVar10 = param_3 + 1;
      uVar6 = param_3;
      if ((int)uVar8 <= (int)param_3) break;
LAB_00019a78:
      uVar9 = *(uint *)(*(int *)(&DAT_0004ccf0 + iVar10 * 4) + iVar4);
      param_3 = uVar6;
      if (uVar3 < uVar9 && *(uint *)(*(int *)(&DAT_0004ccf0 + uVar6 * 4) + iVar4) <= uVar3) {
        uVar3 = uVar3 - *(uint *)(*(int *)(&DAT_0004ccf0 + uVar6 * 4) + iVar4);
        uVar12 = uVar6 & 0xffff;
        piVar17[-1] = 0;
      }
      else {
        uVar16 = 0xffffffff;
        piVar14 = (int *)(&DAT_0004ccf0 + uVar6 * 4);
        if (uVar3 < uVar9) {
          uVar16 = 0;
        }
        uVar3 = uVar3 - (uVar9 & uVar16);
        do {
          piVar14 = piVar14 + -1;
          param_3 = param_3 - 1;
        } while (uVar3 < *(uint *)(*piVar14 + iVar4));
        uVar12 = param_3 & 0xffff;
        uVar3 = uVar3 - *(uint *)(*piVar14 + iVar4);
        uVar1 = (ushort)uVar16 ^ ((short)uVar6 + (ushort)uVar16) - (short)param_3;
        piVar17[-1] = (int)(short)uVar1;
        iVar7 = (int)(short)uVar1 * (int)(short)uVar1 + iVar7;
      }
    }
  } while( true );
}
