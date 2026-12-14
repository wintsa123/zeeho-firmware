// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x1ccc、0x8400，返回处理结果。
// 名称：FUN_ram_02d7b0e8
// 地址：0x2d7b0e8
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d7b0e8(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int unaff_gp;

  iVar3 = *(int *)(unaff_gp + -0x1ccc);
  uVar1 = *(uint *)(iVar3 + 0x30);
  iVar2 = 0;
  if (uVar1 != 0) {
    uVar4 = *(uint *)(iVar3 + 0x34);
    if (uVar4 < uVar1) {
      return uVar1 - uVar4;
    }
    if (uVar1 < uVar4) {
      return (*(int *)(iVar3 + 0x2c) - uVar4) + (uVar1 - *(int *)(iVar3 + 0x28));
    }
    iVar2 = 0x8400;
  }
  return iVar2;
}
