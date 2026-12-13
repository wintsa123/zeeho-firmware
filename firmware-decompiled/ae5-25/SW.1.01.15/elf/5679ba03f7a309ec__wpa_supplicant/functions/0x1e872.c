// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x198 处的操作。
// 名称：FUN_0001e872
// 地址：0x1e872
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0001e872(int param_1)

{
  *(int *)(param_1 + 0x18c) = *(int *)(param_1 + 0x18c) + 1;
  FUN_00020a34(param_1,2,"BSS: Start scan result update %u");
  *(undefined4 *)(param_1 + 0x198) = 0;
  return;
}
