// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x650、0x1e1a8，返回处理结果。
// 名称：FUN_ram_02dfb1d6
// 地址：0x2dfb1d6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dfb1d6(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int unaff_gp;

  iVar2 = *(int *)(param_1 + 0xc);
  uVar1 = *(uint *)(iVar2 + 0x650);
  uVar3 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4);
  if (uVar3 < uVar1) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 8);
    *(uint *)(iVar2 + 0x650) = uVar1 - uVar3;
    return 0;
  }
  *(uint *)(param_1 + 4) = uVar1 + *(int *)(param_1 + 4);
  *(undefined4 *)(iVar2 + 0x650) = 0;
  **(undefined4 **)(unaff_gp + -0x1e1a8) = FUN_ram_02dfb712;
  return 1;
}
