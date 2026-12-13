// 功能：功能未能确认；函数体调用了 FUN_000caca2。
// 名称：FUN_000caec0
// 地址：0xcaec0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000caec0(int param_1)

{
  *(byte *)(param_1 + 0xd82) = *(byte *)(param_1 + 0xd82) | 0x40;
  FUN_000caca2(param_1,1);
  return;
}
