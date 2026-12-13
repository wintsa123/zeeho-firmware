// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x638 处的操作。
// 名称：FUN_00054728
// 地址：0x54728
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00054728(int param_1,undefined4 param_2)

{
  FUN_00020f40(*(undefined4 *)(param_1 + 0x638));
  *(undefined4 *)(param_1 + 0x638) = param_2;
  return 0;
}
