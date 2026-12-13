// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x5c 处的操作。
// 名称：FUN_0001db6e
// 地址：0x1db6e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0001db6e(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0001db32(param_1,*param_2,param_3,param_4,param_4);
  param_2[3] = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 **)(param_1 + 0x5c) = param_2;
  return;
}
