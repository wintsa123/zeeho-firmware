// 功能：netfilter重路由回调：若skb命中需要重路由标记则调用ip_route_me_harder。
// 名称：nf_ip_reroute
// 地址：0xc068720c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 nf_ip_reroute(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;

  if (*(int *)(param_3 + 0x10) != 3) {
    return 0;
  }
  iVar2 = *(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98);
  if ((((*(char *)(iVar2 + 1) == *(char *)(param_3 + 0x40)) &&
       (*(int *)(param_2 + 0x88) == *(int *)(param_3 + 0x44))) &&
      (*(int *)(iVar2 + 0x10) == *(int *)(param_3 + 0x38))) &&
     (*(int *)(iVar2 + 0xc) == *(int *)(param_3 + 0x3c))) {
    return 0;
  }
  uVar1 = ip_route_me_harder(param_1,param_2,0);
  return uVar1;
}
