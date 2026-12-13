// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x28 处的操作。
// 名称：FUN_000961dc
// 地址：0x961dc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000961dc(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 0x28) = 1;
  FUN_000204c8(2,"EAP: EAP entering state TIMEOUT_FAILURE2");
  *param_1 = 0x1a;
  *(undefined1 *)(param_1 + 10) = 1;
  FUN_00020a34(*(undefined4 *)(param_1[0x39] + 4),3,
               "CTRL-EVENT-EAP-TIMEOUT-FAILURE2 %02x:%02x:%02x:%02x:%02x:%02x",
               *(undefined1 *)((int)param_1 + 0x181),*(undefined1 *)((int)param_1 + 0x182),
               *(undefined1 *)((int)param_1 + 0x183),*(undefined1 *)(param_1 + 0x61),
               *(undefined1 *)((int)param_1 + 0x185),*(undefined1 *)((int)param_1 + 0x186));
  return;
}
