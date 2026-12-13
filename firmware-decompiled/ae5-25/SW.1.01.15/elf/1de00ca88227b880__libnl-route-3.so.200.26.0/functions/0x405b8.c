// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：rtnl_link_xfrmi_get_link
// 地址：0x405b8
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_xfrmi_get_link(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x2c4) != 0x71d14) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/xfrmi.c",0x107,
            "rtnl_link_xfrmi_get_link","Link is not a xfrmi link. set type \"xfrmi\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/xfrmi.c",0x107,"rtnl_link_xfrmi_get_link");
  }
  if ((int)((*(undefined4 **)(param_1 + 0x37c))[2] << 0x1f) < 0) {
    uVar1 = 0;
    *param_2 = **(undefined4 **)(param_1 + 0x37c);
  }
  else {
    uVar1 = 0xfffffff3;
  }
  return uVar1;
}
