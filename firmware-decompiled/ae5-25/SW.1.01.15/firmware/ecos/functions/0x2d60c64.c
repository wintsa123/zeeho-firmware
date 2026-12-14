// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x1e214、0x8000，返回处理结果。
// 名称：FUN_ram_02d60c64
// 地址：0x2d60c64
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined1 FUN_ram_02d60c64(void)

{
  undefined1 uVar1;
  int unaff_gp;

  uVar1 = 0;
  if (*(int *)(unaff_gp + -0x1e214) != 0) {
    uVar1 = *(undefined1 *)(*(int *)(unaff_gp + -0x1e214) + 0x8000);
  }
  return uVar1;
}
