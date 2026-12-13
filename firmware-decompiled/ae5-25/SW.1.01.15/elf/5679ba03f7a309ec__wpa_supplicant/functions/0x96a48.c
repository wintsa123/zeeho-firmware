// 功能：功能未能确认；可见将 2 写入 param_1 偏移 0x16c 处的操作。
// 名称：FUN_00096a48
// 地址：0x96a48
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00096a48(int param_1)

{
  if ((param_1 != 0) &&
     (FUN_000204c8(2,"EAP: Callback for pending request received"), *(int *)(param_1 + 0x16c) == 1))
  {
    *(undefined4 *)(param_1 + 0x16c) = 2;
  }
  return;
}
