// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1bb36、FUN_ram_02da39b6、FUN_ram_02d1bb26，返回处理结果。
// 名称：FUN_ram_02db3560
// 地址：0x2db3560
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db3560(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_ram_02d1bb36();
  FUN_ram_02da39b6(param_1);
  FUN_ram_02d1bb26(uVar1);
  return 0;
}
