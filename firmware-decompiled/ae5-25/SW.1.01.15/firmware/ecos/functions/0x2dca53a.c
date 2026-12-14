// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xa60。
// 名称：FUN_ram_02dca53a
// 地址：0x2dca53a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dca53a(undefined4 param_1)

{
  int unaff_gp;

  *(undefined4 *)(unaff_gp + -0xa60) = param_1;
  return;
}
