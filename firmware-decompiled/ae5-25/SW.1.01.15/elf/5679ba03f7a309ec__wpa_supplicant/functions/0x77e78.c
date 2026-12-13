// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// 名称：FUN_00077e78
// 地址：0x77e78
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00077e78(int param_1,void *param_2)

{
  int iVar1;
  char *pcVar2;

  if (param_2 == (void *)0x0) {
    pcVar2 = "WPS: No Registrar Nonce received";
  }
  else {
    iVar1 = memcmp((void *)(param_1 + 0x46),param_2,0x10);
    if (iVar1 == 0) {
      return 0;
    }
    pcVar2 = "WPS: Invalid Registrar Nonce received";
  }
  FUN_000204c8(2,pcVar2);
  return 0xffffffff;
}
