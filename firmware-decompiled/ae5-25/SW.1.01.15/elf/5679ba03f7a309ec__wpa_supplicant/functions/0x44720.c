// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x3c0 处的操作。
// 名称：FUN_00044720
// 地址：0x44720
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00044720(int param_1)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x3c0) != 0) {
      FUN_000204c8(2,"RSN: Clear current PMKSA entry selection");
    }
    *(undefined4 *)(param_1 + 0x3c0) = 0;
  }
  return;
}
