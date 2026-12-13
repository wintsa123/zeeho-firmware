// 功能：功能未能确认；可见将 param_1 写入 param_1 偏移 0x5e8 处的操作。
// 名称：FUN_000a5f60
// 地址：0xa5f60
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000a5f60(int param_1)

{
  *(int *)(param_1 + 0x5e8) = param_1;
  *(undefined1 **)(param_1 + 0x5e4) = &LAB_000a476c_1;
  return 0;
}
