// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a90b0、FUN_000a9344，操作全局量 LAB_0006d0b4、LAB_0006d154，根据条件分支处理，返回处理结果。
// 名称：FUN_0006cff8
// 地址：0x6cff8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0006cff8(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int unaff_r7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined8 uVar15;
  int local_3c;
  int local_34;

  if (param_1 == (int *)0x0) {
    return 0x80;
  }
  iVar4 = param_1[3];
  iVar10 = param_1[4];
  iVar9 = param_1[5];
  if (iVar4 < 1) {
    iVar1 = param_1[0xb];
  }
  else {
    unaff_r7 = 0;
    param_1[0xb] = 0;
    iVar1 = iVar4;
  }
  iVar6 = iVar10 / 2;
  if (iVar4 < 1) {
    local_3c = iVar1;
  }
  iVar12 = iVar6 + iVar10 * 2;
  iVar5 = iVar10 + iVar6;
  iVar1 = iVar9 / 2;
  if (0 < iVar4) {
    local_3c = unaff_r7;
  }
  if (param_1[1] == 0) {
    iVar3 = param_1[8];
    iVar8 = param_1[9];
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    iVar4 = iVar3 + iVar5 + iVar8 + local_3c + iVar12;
    iVar13 = param_1[10] - iVar4;
    if (iVar13 < 1) {
      iVar4 = iVar4 - param_1[10];
      iVar13 = FUN_000a90b0(iVar9 + iVar4 + -1,iVar9);
      param_1[0x10] = iVar13;
      iVar13 = iVar13 * iVar9 - iVar4;
      param_1[0xf] = iVar13;
    }
    else {
      param_1[0xf] = iVar13;
      param_1[0x10] = 0;
    }
    iVar4 = FUN_000a90b0(iVar6 + iVar13 + -1,iVar10);
    param_1[0x11] = iVar4;
    if (*param_1 < 1) {
      param_1[0x12] = 0;
      param_1[0xc] = 0;
      iVar3 = iVar13 + iVar1 + iVar12 + iVar5 + iVar3;
      iVar8 = iVar8 + iVar3;
    }
    else {
      iVar3 = iVar13 + iVar1 + iVar12 + iVar5 + iVar3;
      iVar8 = iVar8 + iVar3;
      iVar4 = FUN_000a90b0(iVar9 + iVar8 + -1,iVar9);
      param_1[0x12] = iVar4;
      param_1[0xc] = iVar4 * iVar9 - iVar8;
    }
    param_1[0x14] = iVar3;
    param_1[0x15] = iVar5 + iVar12 + local_3c + iVar8;
    goto LAB_0006d0b4;
  }
  iVar10 = param_1[6];
  iVar3 = param_1[7];
  iVar6 = param_1[8];
  iVar4 = iVar3 - iVar10;
  if (iVar4 < 0) {
    local_34 = iVar10 - iVar3;
    iVar4 = 0;
    param_1[0xd] = 0;
    param_1[0xe] = local_34;
  }
  else {
    local_34 = 0;
    param_1[0xd] = iVar4;
    param_1[0xe] = 0;
  }
  iVar13 = iVar3 + iVar6;
  iVar8 = param_1[9];
  iVar10 = iVar10 + iVar1 + iVar4;
  iVar1 = iVar3 + iVar1 + local_34;
  iVar14 = iVar13 + iVar8;
  if (iVar1 < iVar10) {
    iVar2 = iVar1;
    iVar11 = iVar10 + iVar12;
  }
  else {
    iVar2 = iVar1 + iVar12;
    iVar11 = iVar10;
  }
  iVar7 = local_3c + iVar14 + iVar12;
  if (iVar10 <= iVar1) {
    iVar11 = iVar2;
  }
  iVar11 = param_1[10] + iVar11;
  if (iVar11 < iVar7) {
    if (param_1[2] < 1) {
      iVar4 = FUN_000a90b0((iVar7 - iVar11) + iVar9 + -1,iVar9);
      param_1[0x10] = iVar4;
      iVar7 = (iVar4 * iVar9 + iVar11) - iVar7;
      param_1[0xf] = iVar7;
      goto LAB_0006d154;
    }
    uVar15 = FUN_000a9344(iVar7 - iVar11,iVar9);
    iVar10 = (int)((ulonglong)uVar15 >> 0x20);
    param_1[0xd] = iVar4 + iVar10;
    param_1[0xe] = iVar10 + local_34;
    param_1[0x10] = (int)uVar15;
    param_1[0xf] = 0;
    if (0 < *param_1) goto LAB_0006d166;
LAB_0006d13a:
    param_1[0x12] = 0;
    param_1[0xc] = 0;
  }
  else {
    iVar7 = iVar11 - iVar7;
    param_1[0xf] = iVar7;
    param_1[0x10] = 0;
LAB_0006d154:
    iVar13 = iVar6 + iVar7 + iVar3;
    iVar14 = iVar8 + iVar13;
    iVar7 = local_3c + iVar14 + iVar12;
    if (*param_1 < 1) goto LAB_0006d13a;
LAB_0006d166:
    iVar4 = FUN_000a90b0(iVar9 + iVar14 + -1,iVar9);
    param_1[0x12] = iVar4;
    param_1[0xc] = iVar4 * iVar9 - iVar14;
  }
  param_1[0x14] = iVar13;
  param_1[0x15] = iVar7 + iVar5;
  param_1[0x16] = iVar5 + iVar12;
LAB_0006d0b4:
  param_1[0x13] = param_1[0x10] + 1;
  return 0;
}
