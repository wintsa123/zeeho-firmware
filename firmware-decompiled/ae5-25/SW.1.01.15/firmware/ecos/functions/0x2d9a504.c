// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffff0、0x4d4c5449、0xfffffff1。
// 名称：FUN_ram_02d9a504
// 地址：0x2d9a504
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d9a504(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  int *piVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  undefined1 uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;

  if ((param_2 == (undefined1 *)0x0) || (param_4 == (undefined4 *)0x0)) {
    return 0xfffffff0;
  }
  if (CONCAT31(CONCAT21(CONCAT11(*param_2,param_2[1]),param_2[2]),param_2[3]) == 0x4d4c5449) {
    return 0xfffffff1;
  }
  uVar4 = param_2[4];
  uVar5 = param_2[5];
  uVar6 = param_2[6];
  uVar7 = param_2[7];
  iVar13 = CONCAT31(CONCAT21(CONCAT11(param_2[8],param_2[9]),param_2[10]),param_2[0xb]);
  param_4[4] = iVar13;
  uVar12 = param_2[0xc];
  uVar1 = param_2[0xd];
  param_4[1] = (uint)CONCAT11(uVar12,uVar1);
  uVar2 = param_2[0xe];
  uVar3 = param_2[0xf];
  param_4[2] = (uint)CONCAT11(uVar2,uVar3);
  *(ushort *)((int)param_4 + 0xe) = CONCAT11(param_2[0x10],param_2[0x11]);
  if ((uint)CONCAT11(uVar12,uVar1) < (uint)CONCAT11(param_2[0x12],param_2[0x13])) {
    param_4[1] = (uint)CONCAT11(param_2[0x12],param_2[0x13]);
  }
  if ((uint)CONCAT11(uVar2,uVar3) < (uint)CONCAT11(param_2[0x14],param_2[0x15])) {
    param_4[2] = (uint)CONCAT11(param_2[0x14],param_2[0x15]);
  }
  if (CONCAT31(CONCAT21(CONCAT11(uVar4,uVar5),uVar6),uVar7) == 0x5649444f) {
    uVar10 = CONCAT31(CONCAT21(CONCAT11(param_2[0x16],param_2[0x17]),param_2[0x18]),param_2[0x19]);
    iVar14 = 0x1a;
  }
  else {
    iVar14 = 0x16;
    uVar10 = 0;
  }
  iVar16 = param_4[1];
  iVar15 = param_4[2];
  param_4[0x12] = 0x10000;
  *param_4 = 0x28;
  *(undefined2 *)(param_4 + 3) = 3;
  param_4[0x11] = uVar10;
  param_4[5] = (iVar16 * iVar15 * 3) / 2;
  if (param_1 != 0) {
    *(int *)(param_1 + 0x2d348) = iVar13;
    *(int *)(param_1 + 0x2d34c) = iVar16;
    *(int *)(param_1 + 0x2d350) = iVar15;
    *(undefined4 *)(param_1 + 0x2d354) = uVar10;
    if (iVar13 == 0x52563330) {
      *(undefined1 *)(param_1 + 0x2d410) = 1;
    }
    else {
      *(undefined1 *)(param_1 + 0x2d410) = 0;
    }
    puVar11 = param_2 + iVar14;
    uVar12 = *puVar11;
    uVar1 = puVar11[1];
    *(uint *)(param_1 + 0x2d358) = CONCAT31(CONCAT21(CONCAT11(uVar12,uVar1),puVar11[2]),puVar11[3]);
    *(uint *)(param_1 + 0x2d35c) =
         CONCAT31(CONCAT21(CONCAT11(puVar11[4],puVar11[5]),puVar11[6]),puVar11[7]);
    *(undefined4 *)(param_1 + 0x2d360) = 0;
    if (iVar13 == 0x52563430) {
      *(undefined4 *)(param_1 + 0x2d360) =
           CONCAT31(CONCAT21(CONCAT11(param_2[iVar14 + 8],puVar11[9]),puVar11[10]),puVar11[0xb]);
    }
    else if (iVar13 == 0x52563330) {
      uVar9 = CONCAT11(uVar12,uVar1) & 7;
      *(char *)(param_1 + 0x2d411) = (char)uVar9;
      uVar12 = 3;
      if ((uVar9 < 4) && (uVar12 = 2, uVar9 < 2)) {
        uVar12 = 1;
      }
      *(undefined1 *)(param_1 + 0x2d413) = uVar12;
      *(int *)(param_1 + 0x2d414) = iVar16;
      *(int *)(param_1 + 0x2d418) = iVar15;
      piVar8 = (int *)(param_1 + 0x2d41c);
      for (iVar13 = 1; iVar13 <= (int)uVar9; iVar13 = iVar13 + 1) {
        *piVar8 = (uint)(byte)puVar11[8] << 2;
        piVar8[1] = (uint)(byte)puVar11[9] << 2;
        piVar8 = piVar8 + 2;
        puVar11 = puVar11 + 2;
      }
    }
  }
  return 0;
}
