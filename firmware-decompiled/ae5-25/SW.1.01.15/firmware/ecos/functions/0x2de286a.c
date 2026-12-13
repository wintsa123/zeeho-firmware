// 功能：功能未能确认；调用 FUN_ram_02d10ba6。
// 名称：FUN_ram_02de286a
// 地址：0x2de286a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de286a(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0xb04) == 0) {
    return 6;
  }
  FUN_ram_02d10ba6(param_2,*(int *)(param_1 + 0xb04),0x3128);
  return 0;
}
