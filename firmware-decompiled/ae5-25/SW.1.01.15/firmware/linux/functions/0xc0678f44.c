// 功能：功能未能确认；可见对 rtnl_is_locked、printk 的调用。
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
