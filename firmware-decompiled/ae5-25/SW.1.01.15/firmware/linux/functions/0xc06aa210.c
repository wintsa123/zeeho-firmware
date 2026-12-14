// 功能：IPv6 setsockopt 分发入口：先处理 IP 通用选项，再调用 do_ipv6_setsockopt 与 netfilter。
// 名称：ipv6_setsockopt
// 地址：0xc06aa210
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0673910) */

int ipv6_setsockopt(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;

  if (param_2 == 0) {
    if (*(short *)(param_1 + 0xe2) != 3) {
      iVar1 = ip_setsockopt();
      return iVar1;
    }
  }
  else if (param_2 == 0x29) {
    iVar1 = do_ipv6_setsockopt_constprop_0(param_1,param_3,param_4,param_5);
    if (iVar1 != -0x5c || param_3 == 0x22) {
      return iVar1;
    }
    if (param_3 != 0x23) {
      iVar1 = nf_setsockopt(param_1,10,param_3,param_4);
      return iVar1;
    }
  }
  return -0x5c;
}
