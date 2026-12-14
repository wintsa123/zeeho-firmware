// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_ram_9c010448、DAT_ram_9c01044c。
// 名称：FUN_ram_02d2bbd0
// 地址：0x2d2bbd0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d2bbd0(undefined4 param_1)

{
  DAT_ram_9c010448 = (char)((uint)param_1 >> 0x10);
  DAT_ram_9c01044c = (char)((uint)param_1 >> 8);
  DAT_ram_9c010450 = (char)param_1;
  return;
}
