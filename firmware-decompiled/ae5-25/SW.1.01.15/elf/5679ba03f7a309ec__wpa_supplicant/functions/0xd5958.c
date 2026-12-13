// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x1c8 处的操作。
// 名称：FUN_000d5958
// 地址：0xd5958
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000d5958(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x1c8) == param_2) {
    return;
  }
  *(int *)(param_1 + 0x1c8) = param_2;
  return;
}
