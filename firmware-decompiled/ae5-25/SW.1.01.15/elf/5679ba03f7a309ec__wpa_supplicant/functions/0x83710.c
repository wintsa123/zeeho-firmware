// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x15 处的操作。
// 名称：FUN_00083710
// 地址：0x83710
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00083710(int param_1)

{
  if (((param_1 == 0) || (*(int *)(param_1 + 0xa8) == 0)) || (*(char *)(param_1 + 0x5d) != '\0')) {
    return;
  }
  FUN_000204c8(2,
               "EAPOL: received notification from EAP state machine - retrying pending EAP Request")
  ;
  *(undefined1 *)(param_1 + 0x15) = 1;
  *(undefined1 *)(param_1 + 0x5d) = 1;
  FUN_0008310c(param_1);
  return;
}
