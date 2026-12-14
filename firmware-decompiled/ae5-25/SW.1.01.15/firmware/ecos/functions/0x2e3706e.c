// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adb8、FUN_ram_02d1bb6e，返回处理结果。
// 名称：FUN_ram_02e3706e
// 地址：0x2e3706e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e3706e(undefined4 param_1)

{
  int unaff_gp;

  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x2014c));
  FUN_ram_02d1bb6e(param_1);
  return 1;
}
