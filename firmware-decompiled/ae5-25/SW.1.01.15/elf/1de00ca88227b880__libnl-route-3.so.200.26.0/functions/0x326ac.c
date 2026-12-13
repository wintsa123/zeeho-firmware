// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：rtnl_link_geneve_set_port
// 地址：0x326ac
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_geneve_set_port(int param_1,uint param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x37c);
  if (*(undefined **)(param_1 + 0x2c4) != &DAT_00071450) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/geneve.c",0x23c,
            "rtnl_link_geneve_set_port","Link is not a geneve link. set type \"geneve\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/geneve.c",0x23c,"rtnl_link_geneve_set_port");
  }
  *(ushort *)(iVar1 + 0x20) = (ushort)((param_2 & 0xff) << 8) | (ushort)(param_2 >> 8) & 0xff;
  *(uint *)(iVar1 + 0x28) = *(uint *)(iVar1 + 0x28) | 0x40;
  return 0;
}
