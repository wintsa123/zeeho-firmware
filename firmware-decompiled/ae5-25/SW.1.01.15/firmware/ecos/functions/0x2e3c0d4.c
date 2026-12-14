// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xe94。
// 名称：FUN_ram_02e3c0d4
// 地址：0x2e3c0d4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e3c0d4(void)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + 0xe94) != 0) {
    *(undefined4 *)(*(int *)(unaff_gp + 0xe94) + 0x40) = 0;
  }
  return;
}
