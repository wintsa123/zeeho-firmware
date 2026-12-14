// 功能：实现 rtnl_link_vlan_get_protocol：中止执行流程或报告断言失败；调用 fprintf、__assert_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT_00071ba8，根据条件分支处理。
// 名称：rtnl_link_vlan_get_protocol
// 地址：0x3caf0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined2 rtnl_link_vlan_get_protocol(int param_1)

{
  undefined2 uVar1;

  if (*(undefined **)(param_1 + 0x2c4) != &DAT_00071ba8) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/vlan.c",0x1e7,
            "rtnl_link_vlan_get_protocol","Link is not a vlan link. set type \"vlan\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/vlan.c",0x1e7,"rtnl_link_vlan_get_protocol");
  }
  uVar1 = 0;
  if ((*(uint *)(*(int *)(param_1 + 0x37c) + 0x3c) & 0x10) != 0) {
    uVar1 = *(undefined2 *)(*(int *)(param_1 + 0x37c) + 2);
  }
  return uVar1;
}
