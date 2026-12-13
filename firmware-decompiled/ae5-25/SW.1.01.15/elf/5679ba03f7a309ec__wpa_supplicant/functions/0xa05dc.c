// 功能：功能未能确认；可见将 1 写入 param_2 偏移 0x24 处的操作。
// 名称：FUN_000a05dc
// 地址：0xa05dc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a05dc(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x16c) == 1) {
    FUN_000204c8(2,"EAP-WSC: Timeout while waiting for an External Registrar");
    *(undefined4 *)(param_2 + 0x24) = 1;
    FUN_00096a48(param_1);
    return;
  }
  return;
}
