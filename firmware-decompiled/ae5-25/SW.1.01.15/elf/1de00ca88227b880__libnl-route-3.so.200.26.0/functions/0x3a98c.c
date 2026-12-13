// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：rtnl_link_sit_set_proto
// 地址：0x3a98c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_sit_set_proto(int param_1,undefined1 param_2)

{
  int iVar1;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x2c4) != 0x71a88)) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/sit.c",0x28a,
            "rtnl_link_sit_set_proto","Link is not a sit link. set type \"sit\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/sit.c",0x28a,"rtnl_link_sit_set_proto");
  }
  iVar1 = *(int *)(param_1 + 0x37c);
  *(undefined1 *)(iVar1 + 3) = param_2;
  *(uint *)(iVar1 + 0x2c) = *(uint *)(iVar1 + 0x2c) | 0x80;
  return 0;
}
