// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x20458，返回处理结果。
// 名称：FUN_ram_02d27072
// 地址：0x2d27072
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d27072(void)

{
  uint uVar1;
  int unaff_gp;

  uVar1 = 0;
  if ((*(uint *)(*(int *)(unaff_gp + -0x20458) + 0x18) >> 2 & 1) != 0) {
    uVar1 = *(uint *)(*(int *)(unaff_gp + -0x20458) + 0x10) >> 7 & 1;
  }
  return uVar1;
}
