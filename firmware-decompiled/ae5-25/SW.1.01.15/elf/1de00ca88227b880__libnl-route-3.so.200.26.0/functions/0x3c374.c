// 功能：实现 rtnl_link_veth_get_peer：中止执行流程或报告断言失败；调用 fprintf、__assert_fail、nl_object_get，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT_00071b50，根据条件分支处理。
// 名称：rtnl_link_veth_get_peer
// 地址：0x3c374
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_veth_get_peer(int param_1)

{
  if (*(undefined **)(param_1 + 0x2c4) != &DAT_00071b50) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/veth.c",0xeb,
            "rtnl_link_veth_get_peer","Link is not a veth link. set type \"veth\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/veth.c",0xeb,"rtnl_link_veth_get_peer");
  }
  nl_object_get(*(undefined4 *)(param_1 + 0x37c));
  return *(undefined4 *)(param_1 + 0x37c);
}
