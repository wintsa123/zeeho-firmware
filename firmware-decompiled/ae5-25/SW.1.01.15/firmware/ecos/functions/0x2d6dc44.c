// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x254c，返回处理结果。
// 名称：FUN_ram_02d6dc44
// 地址：0x2d6dc44
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d6dc44(void)

{
  int iVar1;
  int unaff_gp;

  iVar1 = *(int *)(*(int *)(unaff_gp + -0x254c) + 0x7c);
  return *(byte *)(iVar1 + 5) <= *(byte *)(iVar1 + 6);
}
