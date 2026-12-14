// 功能：IPv6设备组播组引用递减入口：RTNL锁断言后转调__ipv6_dev_mc_dec。
// 名称：ipv6_dev_mc_dec
// 地址：0xc06b3c18
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ipv6_dev_mc_dec(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"net/ipv6/mcast.c",0x3bb);
    dump_stack();
  }
  if (*(int *)(param_1 + 0x1c4) == 0) {
    return 0xffffffed;
  }
  uVar2 = __ipv6_dev_mc_dec(*(int *)(param_1 + 0x1c4),param_2);
  return uVar2;
}
