// 功能：实现 rtnl_link_vxlan_get_id：中止执行流程或报告断言失败；调用 fprintf、__assert_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT_00071ccc，根据条件分支处理。
// 名称：rtnl_link_vxlan_get_id
// 地址：0x3e924
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_vxlan_get_id(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  if (*(undefined **)(param_1 + 0x2c4) != &DAT_00071ccc) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/vxlan.c",0x2f9,
            "rtnl_link_vxlan_get_id","Link is not a vxlan link. set type \"vxlan\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/vxlan.c",0x2f9,"rtnl_link_vxlan_get_id");
  }
  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0xfffffff9;
  }
  else if ((int)((*(undefined4 **)(param_1 + 0x37c))[0x14] << 0x1f) < 0) {
    uVar1 = 0;
    *param_2 = **(undefined4 **)(param_1 + 0x37c);
  }
  else {
    uVar1 = 0xfffffffc;
  }
  return uVar1;
}
