// 功能：实现 rtnl_link_ipvlan_set_mode：中止执行流程或报告断言失败；调用 fprintf、__assert_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_link_ipvlan_set_mode
// 地址：0x3673c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_ipvlan_set_mode(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;

  puVar1 = *(undefined2 **)(param_1 + 0x37c);
  if (*(int *)(param_1 + 0x2c4) != 0x71810) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/ipvlan.c",0xd8,
            "rtnl_link_ipvlan_set_mode","Link is not a ipvlan link. set type \"ipvlan\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/ipvlan.c",0xd8,"rtnl_link_ipvlan_set_mode");
  }
  *puVar1 = param_2;
  *(uint *)(puVar1 + 2) = *(uint *)(puVar1 + 2) | 1;
  return 0;
}
