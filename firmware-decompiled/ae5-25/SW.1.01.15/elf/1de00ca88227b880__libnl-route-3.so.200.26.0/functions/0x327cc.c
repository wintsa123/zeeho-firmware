// 功能：实现 rtnl_link_geneve_set_label：中止执行流程或报告断言失败；调用 fprintf、__assert_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT_00071450，根据条件分支处理。
// 名称：rtnl_link_geneve_set_label
// 地址：0x327cc
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_geneve_set_label(int param_1,uint param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x37c);
  if (*(undefined **)(param_1 + 0x2c4) != &DAT_00071450) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/geneve.c",0x267,
            "rtnl_link_geneve_set_label","Link is not a geneve link. set type \"geneve\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/geneve.c",0x267,"rtnl_link_geneve_set_label");
  }
  *(uint *)(iVar1 + 0x1c) =
       param_2 << 0x18 | (param_2 >> 8 & 0xff) << 0x10 | (param_2 >> 0x10 & 0xff) << 8 |
       param_2 >> 0x18;
  *(uint *)(iVar1 + 0x28) = *(uint *)(iVar1 + 0x28) | 0x20;
  return 0;
}
