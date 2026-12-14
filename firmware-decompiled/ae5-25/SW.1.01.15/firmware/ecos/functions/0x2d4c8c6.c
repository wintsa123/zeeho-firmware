// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e6869e、FUN_ram_02d1adb8，使用字符串 "[PGC]: Still Count Down has been reset. "，读写参数对象字段。
// 名称：FUN_ram_02d4c8c6
// 地址：0x2d4c8c6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d4c8c6(int param_1)

{
  FUN_ram_02d1adfc(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
  *(undefined1 *)(param_1 + 0x5c) = 0;
  *(undefined1 *)(param_1 + 0x5a) = 0;
  *(undefined1 *)(param_1 + 0x5b) = 0;
  FUN_ram_02e6869e("[PGC]: Still Count Down has been reset.\n");
  FUN_ram_02d1adb8(*(undefined4 *)(param_1 + 0x1c));
  return;
}
