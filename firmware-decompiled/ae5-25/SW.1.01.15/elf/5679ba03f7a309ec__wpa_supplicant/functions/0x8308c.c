// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x92 处的操作。
// 名称：FUN_0008308c
// 地址：0x8308c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008308c(int param_1)

{
  int iVar1;
  code *pcVar2;

  pcVar2 = (code *)(*(undefined4 **)(param_1 + 0xdc))[0x19];
  if ((pcVar2 == (code *)0x0) || (iVar1 = (*pcVar2)(**(undefined4 **)(param_1 + 0xdc)), iVar1 == 0))
  {
    *(undefined1 *)(param_1 + 0x92) = 1;
    FUN_000204c8(2,"EAPOL: SUPP_PAE entering state RESTART");
    *(undefined4 *)(param_1 + 0x30) = 8;
    *(undefined1 *)(param_1 + 0x3c) = 1;
    if (*(char *)(param_1 + 0xac) != '\0') {
      FUN_000204c8(2,"EAPOL: Clearing prior altAccept TRUE");
      *(undefined1 *)(param_1 + 0x16) = 0;
      *(undefined1 *)(param_1 + 0xac) = 0;
    }
  }
  return;
}
