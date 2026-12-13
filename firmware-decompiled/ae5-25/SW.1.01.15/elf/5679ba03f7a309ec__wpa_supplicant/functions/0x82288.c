// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0xa8 处的操作。
// 名称：FUN_00082288
// 地址：0x82288
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00082288(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xa8) = param_2;
  return 0;
}
