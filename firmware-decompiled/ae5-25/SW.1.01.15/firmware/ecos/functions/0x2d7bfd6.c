// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7b67c、FUN_ram_02d78022，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d7bfd6
// 地址：0x2d7bfd6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7bfd6(void)

{
  int unaff_gp;

  if (*(short *)(*(int *)(unaff_gp + -0x1e1f4) + 0x40) == -1) {
    FUN_ram_02d7b67c(8);
  }
  else {
    FUN_ram_02d78022();
  }
  return 0;
}
