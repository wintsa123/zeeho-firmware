// 功能：检查传入基址偏移 8 的最低位，未置位时将其置一。
// 名称：FUN_0801134e
// 地址：0x801134e
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801134e(int param_1)

{
  if ((*(uint *)(param_1 + 8) & 1) == 0) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 1;
  }
  return;
}
