// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x19e8、0x1d0、0x1a8，返回处理结果。
// 名称：FUN_ram_02d87a36
// 地址：0x2d87a36
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d87a36(void)

{
  int iVar1;
  int unaff_gp;

  iVar1 = *(int *)(*(int *)(unaff_gp + -0x19e8) + 0x1d0);
  if (*(char *)(iVar1 + 0x1a8) != '\0') {
    *(undefined1 *)(iVar1 + 0x1a8) = 0;
  }
  return 0;
}
