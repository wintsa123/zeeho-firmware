// 功能：功能未能确认；可见对 nl_send_auto_complete、nl_geterror 的调用。
// 名称：FUN_000d843e
// 地址：0xd843e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000d843e(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;

  iVar1 = nl_send_auto_complete();
  if (iVar1 < 0) {
    uVar2 = nl_geterror(-iVar1);
    pcVar3 = "macsec_linux: %s: failed to send: %d (%s)";
  }
  else {
    iVar1 = nl_recvmsgs_default(param_1);
    if (-1 < iVar1) {
      return iVar1;
    }
    uVar2 = nl_geterror(-iVar1);
    pcVar3 = "macsec_linux: %s: failed to recv: %d (%s)";
  }
  FUN_000204c8(5,pcVar3,"nl_send_recv",iVar1,uVar2,param_2,param_3);
  return iVar1;
}
