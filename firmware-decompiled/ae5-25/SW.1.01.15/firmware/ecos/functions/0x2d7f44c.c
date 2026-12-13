// 功能：功能未能确认；调用 FUN_ram_02d7f41c。
// 名称：FUN_ram_02d7f44c
// 地址：0x2d7f44c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d7f44c(int param_1)

{
  if (((param_1 - 1U < 0xfffffffe) && (param_1 != 0)) && (*(int *)(param_1 + 0xcc) != 0)) {
    FUN_ram_02d7f41c();
    return;
  }
  return;
}
