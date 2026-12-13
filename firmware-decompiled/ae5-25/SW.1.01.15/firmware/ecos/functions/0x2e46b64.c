// 功能：功能未能确认；调用 FUN_ram_02d1bb4a、FUN_ram_02d1bb1a。
// 名称：FUN_ram_02e46b64
// 地址：0x2e46b64
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e46b64(int param_1)

{
  FUN_ram_02d1bb4a(*(undefined4 *)(param_1 + 4));
  FUN_ram_02d1bb1a(*(undefined4 *)(param_1 + 4));
  return 3;
}
