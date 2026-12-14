// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1bb4a、FUN_ram_02d1bb1a、FUN_ram_02e382ae、FUN_ram_02e38298，返回处理结果。
// 名称：FUN_ram_02e36e86
// 地址：0x2e36e86
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e36e86(undefined4 param_1)

{
  int unaff_gp;

  FUN_ram_02d1bb4a();
  FUN_ram_02d1bb1a(param_1);
  FUN_ram_02e382ae(0);
  FUN_ram_02e38298(0,unaff_gp + -0x1de98);
  return 3;
}
