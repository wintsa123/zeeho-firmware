// 功能：功能未能确认；可见对 nla_put_u32、nlmsg_free 的调用。
// 名称：FUN_000dc992
// 地址：0xdc992
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000dc992(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                undefined1 param_5)

{
  int iVar1;

  if ((param_2 != 0) &&
     ((iVar1 = FUN_000dc970(param_1,param_2,param_4,param_5,param_4), iVar1 == 0 ||
      (iVar1 = nla_put_u32(param_2,3,param_3), iVar1 != 0)))) {
    nlmsg_free(param_2);
    param_2 = 0;
  }
  return param_2;
}
