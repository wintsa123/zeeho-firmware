// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xe1c 处的操作。
// 名称：FUN_00024e10
// 地址：0x24e10
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00024e10(int param_1)

{
  if (*(int *)(param_1 + 0xe1c) != 0) {
    FUN_000204c8(2,"WMM AC: Clear saved tspecs");
    free(*(void **)(param_1 + 0xe1c));
    *(undefined4 *)(param_1 + 0xe1c) = 0;
    *(undefined1 *)(param_1 + 0xe20) = 0;
  }
  return;
}
