// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02dd5db8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02dd5d6e
// 地址：0x2dd5d6e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dd5d6e(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;

  if (*(int *)(param_2 + 0x132bc) == 0) {
    if (*(int *)(param_2 + 0x132e0) != 0) {
      *(undefined4 *)(param_2 + 0xa4) = 0;
      *(undefined4 *)(param_2 + 0x90) = 0;
    }
    if (*(uint *)(param_2 + 0x90) <= *(uint *)(param_2 + 0x54)) {
      *(int *)(param_2 + 0x94) = *(int *)(param_2 + 0xa4);
      goto LAB_ram_02dd5db8;
    }
    iVar2 = *(int *)(param_2 + 0x132c4) + *(int *)(param_2 + 0xa4);
  }
  else {
    iVar2 = 0;
  }
  *(int *)(param_2 + 0x94) = iVar2;
LAB_ram_02dd5db8:
  uVar3 = (uint)*(ushort *)(param_4 + 0x15c);
  if (uVar3 == 0) {
    *(undefined4 *)(param_2 + 0x80) = 0;
  }
  else {
    *(int *)(param_2 + 0x80) = *(int *)(param_2 + 0x94) + *(int *)(param_2 + 0x54);
  }
  if ((*(int *)(param_2 + 0x34) != 0) && (*(int *)(param_2 + 0x80) != 0)) {
    *(int *)(param_2 + 0x80) = *(int *)(param_2 + 0x80) + -1;
  }
  iVar2 = 0;
  *(undefined4 *)(param_2 + 0x98) = 0;
  if (uVar3 != 0) {
    piVar6 = (int *)(param_4 + 0x160);
    for (; iVar2 < (int)uVar3; iVar2 = iVar2 + 1) {
      iVar5 = *piVar6;
      piVar6 = piVar6 + 1;
      *(int *)(param_2 + 0x98) = iVar5 + *(int *)(param_2 + 0x98);
    }
  }
  if (*(int *)(param_2 + 0x80) == 0) {
    *(undefined4 *)(param_2 + 0x84) = 0;
  }
  else {
    uVar4 = *(int *)(param_2 + 0x80) - 1;
    uVar1 = uVar4 / uVar3;
    uVar4 = uVar4 % uVar3;
    *(uint *)(param_2 + 0x88) = uVar1;
    *(uint *)(param_2 + 0x84) = uVar1 * *(int *)(param_2 + 0x98);
    *(uint *)(param_2 + 0x8c) = uVar4;
    piVar6 = (int *)(param_4 + 0x160);
    for (iVar2 = 0; iVar2 <= (int)uVar4; iVar2 = iVar2 + 1) {
      iVar5 = *piVar6;
      piVar6 = piVar6 + 1;
      *(int *)(param_2 + 0x84) = iVar5 + *(int *)(param_2 + 0x84);
    }
  }
  if (*(int *)(param_2 + 0x34) != 0) {
    *(int *)(param_2 + 0x84) = *(int *)(param_4 + 0x154) + *(int *)(param_2 + 0x84);
  }
  iVar5 = *(int *)(param_2 + 0x84);
  iVar2 = *(int *)(param_2 + 0x74);
  if (*(int *)(param_2 + 0x58) == 0) {
    iVar2 = iVar2 + iVar5;
    iVar5 = *(int *)(param_4 + 0x158) + iVar2 + *(int *)(param_2 + 0x78);
    *(int *)(param_2 + 0x48) = iVar2;
    *(int *)(param_2 + 0x4c) = iVar5;
    uVar3 = iVar5 * (uint)(iVar5 < iVar2) | iVar2 * (uint)(iVar2 <= iVar5);
  }
  else if (*(int *)(param_2 + 0x5c) == 0) {
    uVar3 = iVar2 + iVar5;
    *(uint *)(param_2 + 0x48) = uVar3;
  }
  else {
    uVar3 = iVar2 + *(int *)(param_4 + 0x158) + iVar5;
    *(uint *)(param_2 + 0x4c) = uVar3;
  }
  *(uint *)(param_2 + 0xa0) = uVar3;
  *(undefined4 *)(param_2 + 0x50) = *(undefined4 *)(param_2 + 0xa0);
  *(undefined4 *)(param_2 + 0x90) = *(undefined4 *)(param_2 + 0x54);
  *(undefined4 *)(param_2 + 0xa4) = *(undefined4 *)(param_2 + 0x94);
  return;
}
