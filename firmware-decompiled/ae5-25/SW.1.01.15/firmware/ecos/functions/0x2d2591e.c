// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x20468、0x1c00，返回处理结果。
// 名称：FUN_ram_02d2591e
// 地址：0x2d2591e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d2591e(void)

{
  int unaff_gp;

  if ((*(uint *)(*(int *)(unaff_gp + -0x20468) + 0x18) & 0x1c00) == 0) {
    return 0xc;
  }
  return 8;
}
