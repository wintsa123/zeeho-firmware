// 功能：功能未能确认；调用 FUN_ram_02dbeb1e。
// 名称：FUN_ram_02dbeb68
// 地址：0x2dbeb68
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dbeb68(int param_1)

{
  if (*(int *)(param_1 + 4) == 0x10) {
    FUN_ram_02dbeb1e(*(undefined4 *)(param_1 + 0x48c));
    return;
  }
  return;
}
