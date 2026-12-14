// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dc4f00，读写参数对象字段。
// 名称：FUN_ram_02dc2c30
// 地址：0x2dc2c30
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc2c30(int param_1)

{
  *(undefined4 *)(param_1 + 0x264) = 0;
  *(undefined4 *)(param_1 + 0x260) = 0;
  *(undefined4 *)(param_1 + 0x268) = 0;
  FUN_ram_02dc4f00(param_1 + 0x48);
  FUN_ram_02dc4f00(param_1 + 0x2c4);
  return;
}
