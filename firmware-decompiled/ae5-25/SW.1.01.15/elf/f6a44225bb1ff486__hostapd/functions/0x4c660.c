// 功能：功能未能确认；可见对 nla_nest_start、nla_put_u32 的调用。
// 名称：FUN_0004c660
// 地址：0x4c660
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0004c660(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  uVar4 = *param_1;
  FUN_000337a0(2,"nl80211: Signal monitor threshold=%d hysteresis=%d",param_2,param_3,param_1,
               param_2);
  iVar1 = FUN_0004c084(param_1,0,0x3f);
  if ((((iVar1 == 0) || (iVar2 = nla_nest_start(iVar1,0x5e), iVar2 == 0)) ||
      (iVar3 = nla_put_u32(iVar1,1,param_2), iVar3 != 0)) ||
     (iVar3 = nla_put_u32(iVar1,2,param_3), iVar3 != 0)) {
    nlmsg_free(iVar1);
    uVar4 = 0xffffffff;
  }
  else {
    nla_nest_end(iVar1,iVar2);
    uVar4 = FUN_0004971e(uVar4,iVar1,0,0,0,0);
  }
  return uVar4;
}
