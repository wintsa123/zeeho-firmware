// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e31648、FUN_ram_02e316b4，读写参数对象字段。
// 名称：FUN_ram_02e31ad2
// 地址：0x2e31ad2
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e31ad2(byte *param_1)

{
  FUN_ram_02e31648();
  *param_1 = (byte)(_DAT_ram_9c0001b0 >> 0xc) & 1;
  FUN_ram_02e316b4();
  return;
}
