// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x1e0f4、0x4ca8，返回处理结果。
// 名称：FUN_ram_02da158e
// 地址：0x2da158e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined1 FUN_ram_02da158e(void)

{
  undefined1 uVar1;
  int unaff_gp;

  uVar1 = 0;
  if (*(int *)(unaff_gp + -0x1e0f4) != 0) {
    uVar1 = *(undefined1 *)(*(int *)(*(int *)(unaff_gp + -0x1e0f4) + 0x4ca8) + 0x11);
  }
  return uVar1;
}
