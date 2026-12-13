// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：rtnl_link_sit_set_remote
// 地址：0x3a478
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_sit_set_remote(int param_1,undefined4 param_2)

{
  int iVar1;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x2c4) != 0x71a88)) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/sit.c",500,
            "rtnl_link_sit_set_remote","Link is not a sit link. set type \"sit\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/sit.c",500,"rtnl_link_sit_set_remote");
  }
  iVar1 = *(int *)(param_1 + 0x37c);
  *(undefined4 *)(iVar1 + 0x10) = param_2;
  *(uint *)(iVar1 + 0x2c) = *(uint *)(iVar1 + 0x2c) | 4;
  return 0;
}
