// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1c2e4，返回处理结果。
// 名称：FUN_ram_02d1c376
// 地址：0x2d1c376
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d1c376(void)

{
  uint uVar1;

  uVar1 = FUN_ram_02d1c2e4();
  return ((uVar1 / 10000) * 0x112) / 100;
}
