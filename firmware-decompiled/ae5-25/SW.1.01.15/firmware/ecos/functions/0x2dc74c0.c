// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dc6ccc、FUN_ram_02e393e4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dc74c0
// 地址：0x2dc74c0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc74c0(void)

{
  int unaff_gp;

  *(undefined1 *)(unaff_gp + -0xa6a) = 1;
  *(undefined1 *)(unaff_gp + -0xaa8) = 1;
  if (*(int *)(unaff_gp + -0xa98) != 0) {
    if (*(int *)(unaff_gp + -0xac0) == 2) {
      FUN_ram_02dc6ccc();
      return;
    }
    if ((*(char *)(unaff_gp + -0xaa7) != '\0') && (*(int *)(unaff_gp + -0xab4) != 0)) {
      FUN_ram_02e393e4(*(int *)(unaff_gp + -0xab4),0);
    }
  }
  return;
}
