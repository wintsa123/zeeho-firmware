// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d73b5c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d61052
// 地址：0x2d61052
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d61052(void)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x1e214) == 0) {
    return 0;
  }
  FUN_ram_02d73b5c();
  *(undefined4 *)(unaff_gp + -0x1e214) = 0;
  return 0;
}
