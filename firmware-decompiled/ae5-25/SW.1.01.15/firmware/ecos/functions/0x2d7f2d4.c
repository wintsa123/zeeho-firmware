// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x1dffc、0x1e1e8，返回处理结果。
// 名称：FUN_ram_02d7f2d4
// 地址：0x2d7f2d4
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d7f2d4(void)

{
  uint uVar1;
  int unaff_gp;

  uVar1 = 0;
  if ((*(uint *)(unaff_gp + -0x1dffc) >> 5 & 1) != 0) {
    uVar1 = *(uint *)(unaff_gp + -0x1e1e8) >> 6 & 1;
  }
  return uVar1;
}
