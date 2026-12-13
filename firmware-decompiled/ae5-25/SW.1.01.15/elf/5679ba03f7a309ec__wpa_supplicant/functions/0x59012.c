// 功能：将 param_2 写入 param_1 偏移 0x660 处的字段。
// 名称：FUN_00059012
// 地址：0x59012
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00059012(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x660) = param_2;
  return;
}
