// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x634 处的操作。
// 名称：FUN_0005470c
// 地址：0x5470c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0005470c(int param_1,undefined4 param_2)

{
  FUN_00020f40(*(undefined4 *)(param_1 + 0x634));
  *(undefined4 *)(param_1 + 0x634) = param_2;
  FUN_00053bc4(param_1);
  return 0;
}
