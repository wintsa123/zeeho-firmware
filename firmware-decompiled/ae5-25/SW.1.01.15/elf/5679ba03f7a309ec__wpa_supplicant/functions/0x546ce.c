// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x5e8 处的操作。
// 名称：FUN_000546ce
// 地址：0x546ce
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000546ce(int param_1,undefined1 param_2,undefined1 param_3)

{
  if (param_1 != 0) {
    *(undefined1 *)(param_1 + 0x5e8) = param_2;
    *(undefined1 *)(param_1 + 0x5e9) = param_3;
  }
  return;
}
