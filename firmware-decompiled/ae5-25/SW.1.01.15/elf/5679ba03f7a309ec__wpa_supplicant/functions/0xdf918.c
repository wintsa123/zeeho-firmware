// 功能：功能未能确认；可见对 nla_nest_start、nla_put 的调用。
// 名称：FUN_000df918
// 地址：0xdf918
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000df918(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = *param_1;
  if (*(char *)(iVar4 + 0x23e) < 0) {
    FUN_000204c8(2,"nl80211: Set rekey offload",param_3,(int)*(char *)(iVar4 + 0x23e),param_1,
                 param_2,param_3);
    iVar1 = FUN_000df4b4(param_1,0,0x4f);
    if ((((iVar1 == 0) || (iVar2 = nla_nest_start(iVar1,0x7a), iVar2 == 0)) ||
        (iVar3 = nla_put(iVar1,1,param_3,param_2), iVar3 != 0)) ||
       (((param_5 != 0 && (iVar3 = nla_put(iVar1,2,param_5,param_4), iVar3 != 0)) ||
        (iVar3 = nla_put(iVar1,3,8,param_6), iVar3 != 0)))) {
      FUN_000db468(iVar1);
      nlmsg_free(iVar1);
      return;
    }
    nla_nest_end(iVar1,iVar2);
    iVar1 = FUN_000dc892(iVar4,iVar1,0,0,0,0);
    if (iVar1 == -0x5f) {
      FUN_000204c8(2,"nl80211: Driver does not support rekey offload");
      *(byte *)(iVar4 + 0x23e) = *(byte *)(iVar4 + 0x23e) & 0x7f;
    }
  }
  return;
}
