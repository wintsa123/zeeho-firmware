// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x554 处的操作。
// 名称：FUN_0008a240
// 地址：0x8a240
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008a240(int param_1)

{
  FUN_000974ec(*(undefined4 *)(param_1 + 0x554));
  *(undefined4 *)(param_1 + 0x554) = 0;
  return;
}
