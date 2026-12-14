// 功能：实现 rtnl_link_geneve_set_flags：中止执行流程或报告断言失败；调用 fprintf、__assert_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT_00071450，根据条件分支处理。
// 名称：rtnl_link_geneve_set_flags
// 地址：0x32c08
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_geneve_set_flags(int param_1,uint param_2,int param_3)

{
  undefined4 uVar1;

  if (*(undefined **)(param_1 + 0x2c4) != &DAT_00071450) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/geneve.c",0x301,
            "rtnl_link_geneve_set_flags","Link is not a geneve link. set type \"geneve\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/geneve.c",0x301,"rtnl_link_geneve_set_flags");
  }
  if ((param_2 & 0xfffffffe) == 0) {
    if (param_3 == 0) {
      param_2 = (uint)*(byte *)(*(int *)(param_1 + 0x37c) + 0x22) & ~param_2;
    }
    *(char *)(*(int *)(param_1 + 0x37c) + 0x22) = (char)param_2;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffffff9;
  }
  return uVar1;
}
