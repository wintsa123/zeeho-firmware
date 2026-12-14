// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d1adb8，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dc4544
// 地址：0x2dc4544
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc4544(int param_1,undefined1 param_2)

{
  FUN_ram_02d1adfc(*(undefined4 *)(param_1 + 0x248),0xffffffff);
  *(undefined1 *)(param_1 + 0x2e8) = param_2;
  FUN_ram_02d1adb8(*(undefined4 *)(param_1 + 0x248));
  return 0;
}
