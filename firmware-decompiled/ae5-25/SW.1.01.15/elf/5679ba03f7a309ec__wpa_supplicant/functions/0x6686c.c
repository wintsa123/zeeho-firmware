// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x48 处的操作。
// 名称：FUN_0006686c
// 地址：0x6686c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0006686c(undefined4 param_1,int param_2)

{
  FUN_00020f40(*(undefined4 *)(param_2 + 0x48));
  *(undefined4 *)(param_2 + 0x48) = 0;
  return;
}
