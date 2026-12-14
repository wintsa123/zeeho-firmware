// 功能：实现 rtnl_link_geneve_set_id：中止执行流程或报告断言失败；调用 fprintf、__assert_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT_00071450，根据条件分支处理。
// 名称：rtnl_link_geneve_set_id
// 地址：0x321dc
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_geneve_set_id(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint *puVar2;

  puVar2 = *(uint **)(param_1 + 0x37c);
  if (*(undefined **)(param_1 + 0x2c4) != &DAT_00071450) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/geneve.c",0x18a,
            "rtnl_link_geneve_set_id","Link is not a geneve link. set type \"geneve\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/geneve.c",0x18a,"rtnl_link_geneve_set_id");
  }
  if (param_2 < 0x1000000) {
    *puVar2 = param_2;
    uVar1 = 0;
    puVar2[10] = puVar2[10] | 1;
  }
  else {
    uVar1 = 0xfffffff9;
  }
  return uVar1;
}
