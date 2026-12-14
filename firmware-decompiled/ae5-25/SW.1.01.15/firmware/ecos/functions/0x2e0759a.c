// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x1b8、0x138，返回处理结果。
// 名称：FUN_ram_02e0759a
// 地址：0x2e0759a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0759a(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;

  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 == 0xd8) {
    return 0xffffffff;
  }
  *(undefined4 *)(iVar1 + 0x6c) = param_2;
  *(undefined1 *)(iVar1 + 0x1b8) = 1;
  *(undefined4 *)(iVar1 + 0x9c) = 1;
  uVar2 = *(undefined4 *)(param_3 + 0x34);
  uVar3 = *(undefined4 *)(param_3 + 0x38);
  uVar4 = *(undefined4 *)(param_3 + 0x3c);
  uVar5 = *(undefined4 *)(param_3 + 0x40);
  uVar6 = *(undefined4 *)(param_3 + 0x44);
  uVar7 = *(undefined4 *)(param_3 + 0x48);
  uVar8 = *(undefined4 *)(param_3 + 0x4c);
  uVar9 = *(undefined4 *)(param_3 + 0x50);
  uVar10 = *(undefined4 *)(param_3 + 0x54);
  *(undefined4 *)(iVar1 + 0x138) = *(undefined4 *)(param_3 + 0x30);
  *(undefined4 *)(iVar1 + 0x13c) = uVar2;
  *(undefined4 *)(iVar1 + 0x140) = uVar3;
  *(undefined4 *)(iVar1 + 0x144) = uVar4;
  *(undefined4 *)(iVar1 + 0x148) = uVar5;
  *(undefined4 *)(iVar1 + 0x14c) = uVar6;
  *(undefined4 *)(iVar1 + 0x150) = uVar7;
  *(undefined4 *)(iVar1 + 0x154) = uVar8;
  *(undefined4 *)(iVar1 + 0x158) = uVar9;
  *(undefined4 *)(iVar1 + 0x15c) = uVar10;
  uVar2 = *(undefined4 *)(param_3 + 0x5c);
  *(undefined4 *)(iVar1 + 0x160) = *(undefined4 *)(param_3 + 0x58);
  *(undefined4 *)(iVar1 + 0x164) = uVar2;
  return 0;
}
