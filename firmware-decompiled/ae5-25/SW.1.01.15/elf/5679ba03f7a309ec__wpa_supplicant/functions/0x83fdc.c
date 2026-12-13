// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x40 处的操作。
// 名称：FUN_00083fdc
// 地址：0x83fdc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00083fdc(int param_1)

{
  if (*(int *)(param_1 + 0x40) != 0) {
    FUN_000202fa(*(int *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x44));
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return;
}
