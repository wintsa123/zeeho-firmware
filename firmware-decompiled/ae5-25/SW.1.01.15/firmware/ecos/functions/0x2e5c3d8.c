// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x118c。
// 名称：FUN_ram_02e5c3d8
// 地址：0x2e5c3d8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e5c3d8(undefined2 param_1)

{
  int unaff_gp;

  *(undefined2 *)(unaff_gp + 0x118c) = param_1;
  return;
}
