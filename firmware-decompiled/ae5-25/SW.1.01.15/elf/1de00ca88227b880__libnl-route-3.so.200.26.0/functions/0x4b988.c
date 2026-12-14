// 功能：实现 rtnl_tc_set_link：中止执行流程或报告断言失败；调用 rtnl_link_put、fprintf、__assert_fail、nl_object_get，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_tc_set_link
// 地址：0x4b988
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_tc_set_link(int param_1,int param_2)

{
  undefined4 uVar1;

  rtnl_link_put(*(undefined4 *)(param_1 + 0xc0));
  if (param_2 != 0) {
    if (*(int *)(param_2 + 0x40) == 0) {
      fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/route/tc.c",0x13e,"rtnl_tc_set_link");
                    /* WARNING: Subroutine does not return */
      __assert_fail("0","lib/route/tc.c",0x13e,"rtnl_tc_set_link");
    }
    nl_object_get(param_2);
    uVar1 = *(undefined4 *)(param_2 + 0x40);
    *(int *)(param_1 + 0xc0) = param_2;
    *(undefined4 *)(param_1 + 0x2c) = uVar1;
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x204;
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  }
  return;
}
