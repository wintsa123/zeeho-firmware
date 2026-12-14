// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x2048c，返回处理结果。
// 名称：FUN_ram_02d26870
// 地址：0x2d26870
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d26870(void)

{
  int unaff_gp;

  if (((*(uint *)(*(int *)(unaff_gp + -0x2048c) + 8) >> 5 & 1) == 0) ||
     ((*(uint *)(*(int *)(unaff_gp + -0x2048c) + 0x2c) >> 1 & 1) == 0)) {
    return 8;
  }
  return 0xc;
}
