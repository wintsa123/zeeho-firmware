// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d48a1a，读写参数对象字段。
// 名称：FUN_ram_02d1fb26
// 地址：0x2d1fb26
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d1fb26(int param_1)

{
  FUN_ram_02d48a1a(*(undefined1 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}
