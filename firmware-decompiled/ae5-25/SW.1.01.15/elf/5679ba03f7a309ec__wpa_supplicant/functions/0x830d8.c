// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x92 处的操作。
// 名称：FUN_000830d8
// 地址：0x830d8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000830d8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  *(undefined1 *)(param_1 + 0x92) = 1;
  FUN_000204c8(2,"EAPOL: SUPP_BE entering state SUCCESS",param_3,param_4,param_4);
  *(undefined4 *)(param_1 + 0x58) = 8;
  *(undefined1 *)(param_1 + 0x19) = 1;
  *(undefined1 *)(param_1 + 0x2c) = 1;
  iVar1 = FUN_000855d8(*(undefined4 *)(param_1 + 0x94));
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0xaf) = 0;
  }
  return;
}
