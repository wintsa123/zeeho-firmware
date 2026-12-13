// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x7f8 处的操作。
// 名称：FUN_00059058
// 地址：0x59058
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00059058(int param_1,undefined1 param_2,undefined1 param_3)

{
  *(undefined1 *)(param_1 + 0x7f8) = param_2;
  *(undefined1 *)(param_1 + 0x7f9) = param_3;
  return;
}
