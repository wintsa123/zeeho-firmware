// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1e1b0、0x8360、0x1e363。
// 名称：FUN_ram_02d89842
// 地址：0x2d89842
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d89842(void)

{
  int unaff_gp;

  *(int *)(unaff_gp + -0x1e1b0) = unaff_gp + 0x8360;
  *(undefined1 *)(unaff_gp + -0x1e363) = 3;
  return;
}
