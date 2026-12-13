// 功能：功能未能确认；可见将 param_1 写入 param_1 偏移 0x5c0 处的操作。
// 名称：FUN_00083948
// 地址：0x83948
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00083948(int param_1)

{
  *(int *)(param_1 + 0x5c0) = param_1;
  *(undefined1 **)(param_1 + 0x5bc) = &LAB_00082190_1;
  return 0;
}
