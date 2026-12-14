// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x110。
// 名称：FUN_ram_02e605de
// 地址：0x2e605de
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e605de(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;

  uVar2 = *(uint *)(param_1 + 0x48);
  if (0x110 < uVar2 - 1) {
    return;
  }
  uVar5 = *(uint *)(param_1 + 0x24);
  iVar4 = *(int *)(param_1 + 0x14);
  iVar7 = *(int *)(param_1 + 0x28);
  uVar6 = *(uint *)(param_1 + 0x38);
  uVar1 = param_2 - uVar5;
  if (uVar2 < param_2 - uVar5) {
    uVar1 = uVar2;
  }
  if ((*(int *)(param_1 + 0x30) == 0) &&
     ((uint)(*(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x2c)) <= uVar1)) {
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0xc);
  }
  *(uint *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + uVar1;
  *(uint *)(param_1 + 0x48) = uVar2 - uVar1;
  uVar1 = uVar1 + uVar5;
  for (; uVar5 != uVar1; uVar5 = uVar5 + 1) {
    iVar3 = 0;
    if (uVar5 < uVar6) {
      iVar3 = iVar7;
    }
    *(undefined1 *)(iVar4 + uVar5) = *(undefined1 *)(iVar3 + iVar4 + (uVar5 - uVar6));
  }
  *(uint *)(param_1 + 0x24) = uVar5;
  return;
}
