// 功能：读取并返回 param_1 偏移 0x7fa 处的字段。
// 名称：FUN_00059118
// 地址：0x59118
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined1 FUN_00059118(int param_1)

{
  return *(undefined1 *)(param_1 + 0x7fa);
}
