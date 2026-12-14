// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1e2a0。
// 名称：FUN_ram_02d2a6a0
// 地址：0x2d2a6a0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d2a6a0(void)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x1e2a0) != 0) {
    *(undefined4 *)(unaff_gp + -0x1e2a0) = 0;
  }
  return;
}
