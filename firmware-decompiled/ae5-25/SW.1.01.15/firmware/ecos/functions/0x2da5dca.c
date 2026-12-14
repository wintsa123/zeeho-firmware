// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1d0a8、0x1dfc0、0x63ff5bf8。
// 名称：FUN_ram_02da5dca
// 地址：0x2da5dca
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da5dca(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int unaff_gp;

  iVar3 = *(int *)(unaff_gp + 0x1d0a8 + param_1 * 0x18 + 0x10);
  iVar1 = (uint)*(byte *)(unaff_gp + -0x1dfc0 + param_1) * 4;
  if (param_1 == 0) {
    *(undefined4 *)(iVar1 + -0x63ff5bf8) = *(undefined4 *)(unaff_gp + 0x1ccb8 + iVar3 * 4);
    uVar2 = *(uint *)(unaff_gp + 0x1cf58 + iVar3 * 4);
  }
  else {
    iVar4 = iVar3 + param_1 * 0x2a;
    *(uint *)(iVar1 + -0x63ff5bf8) = *(uint *)(unaff_gp + 0x1ccb8 + iVar4 * 4) | 0x100000;
    uVar2 = *(uint *)(unaff_gp + 0x1cf58 + iVar4 * 4) | 0x100000;
  }
  *(uint *)(iVar1 + -0x63ff5bf4) = uVar2;
  *(int *)(unaff_gp + 0x1d0a8 + param_1 * 0x18 + 8) = iVar3;
  return;
}
