// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffff、0xfff0、0xfff1。
// 名称：FUN_ram_02e737c0
// 地址：0x2e737c0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined8 FUN_ram_02e737c0(uint param_1,byte *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;

  uVar5 = param_1 >> 0x10;
  param_1 = param_1 & 0xffff;
  if (param_3 == 1) {
    param_1 = param_1 + *param_2;
    if (0xfff0 < param_1) {
      param_1 = param_1 - 0xfff1;
    }
    uVar5 = param_1 + uVar5;
    if (0xfff0 < uVar5) {
      uVar5 = uVar5 - 0xfff1;
    }
    return CONCAT44(uVar5,param_1 | uVar5 << 0x10);
  }
  if (param_2 == (byte *)0x0) {
    return 1;
  }
  if (param_3 < 0x10) {
    pbVar12 = param_2 + param_3;
    for (; param_2 != pbVar12; param_2 = param_2 + 1) {
      param_1 = param_1 + *param_2;
      uVar5 = uVar5 + param_1;
    }
    if (0xfff0 < param_1) {
      param_1 = param_1 - 0xfff1;
    }
    return CONCAT44(param_2,param_1 | uVar5 % 0xfff1 << 0x10);
  }
  while (0x15af < param_3) {
    param_3 = param_3 - 0x15b0;
    pbVar12 = param_2 + 0x15b0;
    do {
      iVar11 = param_1 + *param_2;
      iVar17 = iVar11 + (uint)param_2[1];
      iVar10 = iVar17 + (uint)param_2[2];
      iVar1 = (uint)param_2[3] + iVar10;
      iVar6 = iVar1 + (uint)param_2[4];
      iVar9 = iVar6 + (uint)param_2[5];
      iVar8 = iVar9 + (uint)param_2[6];
      iVar7 = iVar8 + (uint)param_2[7];
      iVar16 = iVar7 + (uint)param_2[8];
      iVar15 = iVar16 + (uint)param_2[9];
      iVar14 = iVar15 + (uint)param_2[10];
      iVar13 = iVar14 + (uint)param_2[0xb];
      iVar4 = (uint)param_2[0xc] + iVar13;
      iVar3 = (uint)param_2[0xd] + iVar4;
      iVar2 = (uint)param_2[0xe] + iVar3;
      param_1 = (uint)param_2[0xf] + iVar2;
      param_2 = param_2 + 0x10;
      uVar5 = uVar5 + iVar2 + iVar3 + iVar4 + iVar13 + iVar14 + iVar15 + iVar16 + iVar7 + iVar8 +
                                                  iVar9 + iVar6 + iVar1 + iVar17 + iVar11 + iVar10 +
                      param_1;
    } while (param_2 != pbVar12);
    param_1 = param_1 % 0xfff1;
    uVar5 = uVar5 % 0xfff1;
  }
  pbVar12 = param_2;
  if (param_3 != 0) {
    for (; (byte *)0xf < param_2 + (param_3 - (int)pbVar12); pbVar12 = pbVar12 + 0x10) {
      iVar17 = *pbVar12 + param_1;
      iVar1 = (uint)pbVar12[1] + iVar17;
      iVar2 = iVar1 + (uint)pbVar12[2];
      iVar3 = iVar2 + (uint)pbVar12[3];
      iVar4 = iVar3 + (uint)pbVar12[4];
      iVar6 = iVar4 + (uint)pbVar12[5];
      iVar7 = iVar6 + (uint)pbVar12[6];
      iVar8 = iVar7 + (uint)pbVar12[7];
      iVar9 = iVar8 + (uint)pbVar12[8];
      iVar10 = iVar9 + (uint)pbVar12[9];
      iVar11 = iVar10 + (uint)pbVar12[10];
      iVar13 = iVar11 + (uint)pbVar12[0xb];
      iVar14 = iVar13 + (uint)pbVar12[0xc];
      iVar15 = iVar14 + (uint)pbVar12[0xd];
      iVar16 = iVar15 + (uint)pbVar12[0xe];
      param_1 = iVar16 + (uint)pbVar12[0xf];
      uVar5 = iVar17 + iVar1 + uVar5 + iVar2 + iVar3 + iVar4 + iVar6 + iVar7 + iVar8 + iVar9 +
              iVar10 + iVar11 + iVar13 + iVar14 + iVar15 + iVar16 + param_1;
    }
    param_2 = param_2 + (param_3 & 0xfffffff0);
    pbVar12 = param_2 + (param_3 & 0xf);
    for (; param_2 != pbVar12; param_2 = param_2 + 1) {
      param_1 = param_1 + *param_2;
      uVar5 = uVar5 + param_1;
    }
    param_2 = (byte *)(param_1 / 0xfff1);
    param_1 = param_1 % 0xfff1;
    uVar5 = uVar5 % 0xfff1;
  }
  return CONCAT44(param_2,param_1 | uVar5 << 0x10);
}
