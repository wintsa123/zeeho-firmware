// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0xffffffe0。
// 名称：FUN_ram_02e2da54
// 地址：0x2e2da54
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2da54(uint param_1)

{
  _DAT_ram_9c0079cc = param_1 & 0x1f | _DAT_ram_9c0079cc & 0xffffffe0;
  return;
}
