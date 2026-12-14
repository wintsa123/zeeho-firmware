// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d1bb36、FUN_ram_02da39b6、FUN_ram_02d1bb26，使用字符串 "[DVD HL]: Start to remove all callback functi…"。
// 名称：FUN_ram_02da106a
// 地址：0x2da106a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da106a(void)

{
  undefined4 uVar1;

  FUN_ram_02e6869e("[DVD HL]: Start to remove all callback function\n");
  uVar1 = FUN_ram_02d1bb36();
  FUN_ram_02da39b6(FUN_ram_02da0e0a);
  FUN_ram_02da39b6(FUN_ram_02da0e78);
  FUN_ram_02da39b6(FUN_ram_02da0ee6);
  FUN_ram_02da39b6(FUN_ram_02da0f54);
  FUN_ram_02d1bb26(uVar1);
  FUN_ram_02e6869e("[DVD HL]: End to remove all callback function\n");
  return;
}
