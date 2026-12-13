// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：rtnl_link_ip6_tnl_set_local
// 地址：0x3401c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_ip6_tnl_set_local(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  iVar2 = *(int *)(param_1 + 0x37c);
  if (*(int *)(param_1 + 0x2c4) != 0x71614) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/ip6tnl.c",0x1aa,
            "rtnl_link_ip6_tnl_set_local","Link is not a ip6_tnl link. set type \"ip6tnl\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/ip6tnl.c",0x1aa,"rtnl_link_ip6_tnl_set_local");
  }
  uVar4 = param_2[1];
  uVar3 = param_2[2];
  uVar1 = param_2[3];
  *(undefined4 *)(iVar2 + 0x10) = *param_2;
  *(undefined4 *)(iVar2 + 0x14) = uVar4;
  *(uint *)(iVar2 + 0x30) = *(uint *)(iVar2 + 0x30) | 2;
  *(undefined4 *)(iVar2 + 0x18) = uVar3;
  *(undefined4 *)(iVar2 + 0x1c) = uVar1;
  return 0;
}
