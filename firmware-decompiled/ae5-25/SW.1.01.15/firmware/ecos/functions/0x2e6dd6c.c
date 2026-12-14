// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x5f3c、0xffff。
// 名称：FUN_ram_02e6dd6c
// 地址：0x2e6dd6c
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e6dd6c(int *param_1)

{
  int unaff_gp;

  *param_1 = *(int *)(unaff_gp + 0x5f3c) - (_DAT_ram_9c00064c & 0xffff);
  return;
}
