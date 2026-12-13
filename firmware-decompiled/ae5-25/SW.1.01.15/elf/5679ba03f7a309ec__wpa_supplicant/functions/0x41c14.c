// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x3c0 处的操作。
// 名称：FUN_00041c14
// 地址：0x41c14
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00041c14(int param_1)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 0x3c0) != 0)) {
    FUN_00020a34(*(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4),2,
                 "RSN: Cancelling PMKSA caching attempt");
    *(undefined4 *)(param_1 + 0x3c0) = 0;
  }
  return;
}
