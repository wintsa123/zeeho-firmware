// 功能：功能未能确认；可见将 0 写入 param_1 偏移 4 处的操作。
// 名称：FUN_000218ce
// 地址：0x218ce
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000218ce(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    FUN_000204c8(5,"RRM: Unexpected neighbor report timeout");
    return;
  }
  FUN_000204c8(2,"RRM: Notifying neighbor report - NONE");
  (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 8),0);
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}
