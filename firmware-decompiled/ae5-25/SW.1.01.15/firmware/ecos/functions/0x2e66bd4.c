// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e66bd4
// 地址：0x2e66bd4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e66bd4(int *param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(*param_1 + 0x14) + 8) = param_2;
  return 0;
}
