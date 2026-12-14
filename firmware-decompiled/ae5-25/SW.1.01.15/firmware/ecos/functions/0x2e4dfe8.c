// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e5cf44、FUN_ram_02d1adb8，返回处理结果。
// 名称：FUN_ram_02e4dfe8
// 地址：0x2e4dfe8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4dfe8(undefined4 param_1)

{
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  FUN_ram_02e5cf44(6,0xd,0,param_1);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
