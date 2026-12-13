// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x92 处的操作。
// 名称：FUN_00082f74
// 地址：0x82f74
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00082f74(int param_1,int param_2)

{
  if ((param_2 == 0) || (*(int *)(param_1 + 0x30) != 1)) {
    *(undefined1 *)(param_1 + 0x92) = 1;
    FUN_000204c8(2,"EAPOL: SUPP_PAE entering state DISCONNECTED");
  }
  *(undefined4 *)(param_1 + 0x30) = 1;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined1 *)(param_1 + 0xae) = 0;
  *(undefined1 *)(param_1 + 0x35) = 0;
  FUN_00082f50(param_1);
  *(undefined1 *)(param_1 + 0x29) = 1;
  *(undefined1 *)(param_1 + 0xe5) = 0;
  *(undefined1 *)(param_1 + 0xe6) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}
