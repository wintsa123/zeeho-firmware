// 功能：实现 rtnl_link_macvlan_get_flags：中止执行流程或报告断言失败；调用 fprintf、__assert_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT_00071960，根据条件分支处理。
// 名称：rtnl_link_macvlan_get_flags
// 地址：0x390a8
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined2 rtnl_link_macvlan_get_flags(int param_1)

{
  if (*(undefined **)(param_1 + 0x2c4) != &DAT_00071960) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/macvlan.c",0x1e5,
            "rtnl_link_macvlan_get_flags","Link is not a macvlan link. set type \"macvlan\" first.")
    ;
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/macvlan.c",0x1e5,"rtnl_link_macvlan_get_flags");
  }
  return *(undefined2 *)(*(int *)(param_1 + 0x37c) + 4);
}
