// 功能：功能未能确认；可见对 nla_put_u16、nla_put 的调用。
// 名称：FUN_0004ed08
// 地址：0x4ed08
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0004ed08(int *param_1,int param_2,undefined1 param_3,undefined4 param_4,int param_5,
                undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;

  iVar1 = FUN_0004973c(param_6);
  iVar2 = FUN_0004b368(param_1,0,param_3);
  if ((((iVar2 == 0) || (iVar3 = nla_put_u16(iVar2,0x36,param_4), iVar3 != 0)) ||
      ((param_2 != 0 && (iVar3 = nla_put(iVar2,6,6,param_2), iVar3 != 0)))) ||
     ((param_5 != 0 && (iVar3 = nla_put_flag(iVar2,0x5f), iVar3 != 0)))) {
    iVar1 = -1;
    nlmsg_free(iVar2);
  }
  else {
    if (iVar1 == 0) {
      iVar1 = FUN_0004971e(param_1,iVar2,0,0,0,0);
    }
    else {
      iVar1 = FUN_00048272(*param_1 + 0x20,iVar1,iVar2,0x542f9,param_6,0,0);
    }
    if (iVar1 != 0) {
      iVar2 = param_1[0x10];
      pcVar4 = strerror(-iVar1);
      FUN_000338a0(iVar2,2,"nl80211: MLME command failed: reason=%u ret=%d (%s)",param_4,iVar1,
                   pcVar4);
    }
  }
  return iVar1;
}
