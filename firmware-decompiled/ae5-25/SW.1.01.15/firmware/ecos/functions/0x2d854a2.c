// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x118 处的操作。
// 名称：FUN_ram_02d854a2
// 地址：0x2d854a2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d854a2(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x118) != 0) {
    FUN_ram_02d1b5be();
    *(undefined4 *)(param_1 + 0x118) = 0;
  }
  if (*(int *)(param_1 + 0xd0) != 0) {
    FUN_ram_02d1b5be();
    *(undefined4 *)(param_1 + 0xd0) = 0;
  }
  if (*(int *)(param_1 + 0x108) != 0) {
    FUN_ram_02d1b5be();
    *(undefined4 *)(param_1 + 0x108) = 0;
  }
  if (*(int *)(param_1 + 0xf4) != 0) {
    FUN_ram_02d1b5be();
    *(undefined4 *)(param_1 + 0xf4) = 0;
  }
  FUN_ram_02d1b5be(param_1);
  return 0;
}
