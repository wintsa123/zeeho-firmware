// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x1ccc，返回处理结果。
// 名称：FUN_ram_02d7b11c
// 地址：0x2d7b11c
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d7b11c(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int unaff_gp;

  iVar1 = *(int *)(unaff_gp + -0x1ccc);
  uVar3 = *(uint *)(iVar1 + 0x30);
  uVar2 = *(uint *)(iVar1 + 0x34);
  if (uVar2 < uVar3) {
    return (*(int *)(iVar1 + 0x2c) - uVar3) + (uVar2 - *(int *)(iVar1 + 0x28));
  }
  if (uVar3 < uVar2) {
    return uVar2 - uVar3;
  }
  return 0;
}
