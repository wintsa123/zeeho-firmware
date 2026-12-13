// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 1000 处的操作。
// 名称：FUN_00042fb0
// 地址：0x42fb0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00042fb0(int param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 1000) = param_2;
    if (*(int *)(param_1 + 0x3e0) != 0) {
      FUN_00083cd4();
      return;
    }
  }
  return;
}
