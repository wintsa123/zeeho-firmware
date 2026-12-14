// 功能：socket 层 IPv6 组播成员配置：确认 RTNL 锁后持 socket 锁，按开关参数调用 ipv6_sock_mc_join 加入或 ipv6_sock_mc_drop 退出指定组播组。
// 名称：ipv6_mc_config
// 地址：0xc069d8f4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ipv6_mc_config(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"net/ipv6/addrconf.c",0xa93);
    dump_stack();
  }
  lock_sock_nested(param_1,0);
  if (param_2 == 0) {
    uVar2 = ipv6_sock_mc_drop(param_1,param_4,param_3);
    release_sock(param_1);
    return uVar2;
  }
  uVar2 = ipv6_sock_mc_join();
  release_sock(param_1);
  return uVar2;
}
