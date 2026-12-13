// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x16 处的操作。
// 名称：FUN_00083c8c
// 地址：0x83c8c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00083c8c(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_000204c8(2,"EAPOL: PMKSA caching was used - skip EAPOL");
  *(undefined1 *)(param_1 + 0x16) = 1;
  FUN_000855e0(*(undefined4 *)(param_1 + 0x94));
  FUN_0008310c(param_1);
  return;
}
