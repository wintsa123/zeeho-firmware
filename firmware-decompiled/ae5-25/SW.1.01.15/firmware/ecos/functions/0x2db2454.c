// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d1adb8，读写参数对象字段。
// 名称：FUN_ram_02db2454
// 地址：0x2db2454
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02db2454(int param_1,uint param_2)

{
  FUN_ram_02d1adfc(*(undefined4 *)(param_1 + 0x8c),0xffffffff);
  *(uint *)(param_1 + 8) = param_2 | *(uint *)(param_1 + 8);
  FUN_ram_02d1adb8(*(undefined4 *)(param_1 + 0x8c));
  return;
}
