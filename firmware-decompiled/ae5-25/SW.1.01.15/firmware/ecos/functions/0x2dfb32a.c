// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1a4、0x1a8。
// 名称：FUN_ram_02dfb32a
// 地址：0x2dfb32a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dfb32a(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1a4) = param_2;
  *(undefined4 *)(param_1 + 0x1a8) = 0;
  return;
}
