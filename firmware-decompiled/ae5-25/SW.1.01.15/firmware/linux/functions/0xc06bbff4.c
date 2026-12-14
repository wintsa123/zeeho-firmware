// 功能：netfilter IPv6路由获取：按flowi6参数ip6_route_output_flags取dst，失败释放并返回错误。
// 名称：nf_ip6_route
// 地址：0xc06bbff4
// 组件：Linux
// 反编译器：Ghidra 12.2

int nf_ip6_route(undefined4 param_1,int *param_2,undefined4 param_3,int param_4)

{
  short sVar1;
  int iVar2;
  undefined *puVar3;

  if (param_4 == 0) {
    puVar3 = (undefined *)0x0;
  }
  else {
    puVar3 = &DAT_c06fc4f8;
  }
  iVar2 = ip6_route_output_flags(param_1,puVar3,param_3,0,param_4);
  sVar1 = *(short *)(iVar2 + 0x34);
  if (sVar1 == 0) {
    *param_2 = iVar2;
    return 0;
  }
  dst_release();
  return (int)sVar1;
}
