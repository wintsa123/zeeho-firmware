// 功能：按前缀查找设备接口地址：在 RTNL 锁告警下遍历 ifa_list，匹配 ifa_prefixlen 及掩码后的地址，返回对应 in_ifaddr 指针或 NULL。
// 名称：inet_ifa_byprefix
// 地址：0xc0678f44
// 组件：Linux
// 反编译器：Ghidra 12.2

int inet_ifa_byprefix(int param_1,uint param_2,uint param_3)

{
  int iVar1;

  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"net/ipv4/devinet.c",0x22a);
    dump_stack();
  }
  iVar1 = *(int *)(param_1 + 0xc);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if (*(int *)(iVar1 + 0x2c) << 0x1f < 0) break;
    if ((*(uint *)(iVar1 + 0x20) == param_3) &&
       (((*(uint *)(iVar1 + 0x1c) ^ param_2) & param_3) == 0)) {
      return iVar1;
    }
    iVar1 = *(int *)(iVar1 + 8);
  }
  return 0;
}
