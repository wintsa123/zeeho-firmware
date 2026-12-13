// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x28 处的操作。
// 名称：FUN_00096234
// 地址：0x96234
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00096234(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 0x28) = 1;
  FUN_000204c8(2,"EAP: EAP entering state AAA_REQUEST");
  *param_1 = 0x17;
  if (param_1[3] == 0) {
    FUN_000204c8(3,"EAP: AAA_REQUEST - no eapRespData");
    return;
  }
  FUN_000960c0(param_1 + 0x18);
  return;
}
