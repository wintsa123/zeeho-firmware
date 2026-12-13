// 功能：功能未能确认；调用 FUN_ram_02e6905c、FUN_ram_02e68e24。
// 名称：FUN_ram_02e68848
// 地址：0x2e68848
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e68848(int param_1)

{
  if (*(int *)(param_1 + 0x4c) != 0x10) {
    FUN_ram_02e6905c();
  }
  if (*(int *)(param_1 + 0x4c) == 0x10) {
    FUN_ram_02e68e24(param_1);
    return 1;
  }
  return 0;
}
