// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0xe4 处的操作。
// 名称：FUN_00083cb8
// 地址：0x83cb8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00083cb8(int param_1)

{
  if (param_1 != 0) {
    FUN_000204c8(2,"RSN: Trying to use cached PMKSA");
    *(undefined1 *)(param_1 + 0xe4) = 1;
  }
  return;
}
