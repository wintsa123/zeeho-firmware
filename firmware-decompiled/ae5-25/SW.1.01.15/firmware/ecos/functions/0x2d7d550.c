// 功能：功能未能确认；调用 FUN_ram_02d7cda0、FUN_ram_02dc790c。
// 名称：FUN_ram_02d7d550
// 地址：0x2d7d550
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7d550(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_ram_02d7cda0(param_1,*(undefined4 *)(param_1 + 0xd8));
  FUN_ram_02dc790c(param_3);
  return 0;
}
