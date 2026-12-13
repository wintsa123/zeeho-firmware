// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：rtnl_link_ip6_tnl_set_encaplimit
// 地址：0x34454
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_ip6_tnl_set_encaplimit(int param_1,undefined1 param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x37c);
  if (*(int *)(param_1 + 0x2c4) != 0x71614) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/ip6tnl.c",0x236,
            "rtnl_link_ip6_tnl_set_encaplimit",
            "Link is not a ip6_tnl link. set type \"ip6tnl\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/ip6tnl.c",0x236,"rtnl_link_ip6_tnl_set_encaplimit");
  }
  *(undefined1 *)(iVar1 + 2) = param_2;
  *(uint *)(iVar1 + 0x30) = *(uint *)(iVar1 + 0x30) | 0x20;
  return 0;
}
