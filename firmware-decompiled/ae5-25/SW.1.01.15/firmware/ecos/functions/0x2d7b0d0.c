// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1ccc。
// 名称：FUN_ram_02d7b0d0
// 地址：0x2d7b0d0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d7b0d0(void)

{
  int iVar1;
  int unaff_gp;

  iVar1 = *(int *)(unaff_gp + -0x1ccc);
  *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(iVar1 + 0x28);
  *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(iVar1 + 0x28);
  return;
}
