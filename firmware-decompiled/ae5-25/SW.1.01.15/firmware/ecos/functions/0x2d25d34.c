// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x20458，返回处理结果。
// 名称：FUN_ram_02d25d34
// 地址：0x2d25d34
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d25d34(void)

{
  int unaff_gp;

  if ((*(uint *)(*(int *)(unaff_gp + -0x20458) + 0x14) & 9) == 9) {
    return *(uint *)(*(int *)(unaff_gp + -0x20458) + 0x18) >> 4 & 1;
  }
  return 0;
}
