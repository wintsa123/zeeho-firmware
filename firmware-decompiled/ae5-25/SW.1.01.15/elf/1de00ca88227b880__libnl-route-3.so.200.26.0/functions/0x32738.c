// 功能：实现 rtnl_link_geneve_get_port：中止执行流程或报告断言失败；调用 fprintf、__assert_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT_00071450，根据条件分支处理。
// 名称：rtnl_link_geneve_get_port
// 地址：0x32738
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_geneve_get_port(int param_1,uint *param_2)

{
  ushort uVar1;
  undefined4 uVar2;

  if (*(undefined **)(param_1 + 0x2c4) != &DAT_00071450) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/geneve.c",0x24f,
            "rtnl_link_geneve_get_port","Link is not a geneve link. set type \"geneve\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/geneve.c",0x24f,"rtnl_link_geneve_get_port");
  }
  if (param_2 == (uint *)0x0) {
    uVar2 = 0xfffffff9;
  }
  else if (*(int *)(*(int *)(param_1 + 0x37c) + 0x28) << 0x19 < 0) {
    uVar1 = *(ushort *)(*(int *)(param_1 + 0x37c) + 0x20);
    uVar2 = 0;
    *param_2 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
  }
  else {
    uVar2 = 0xfffffff3;
  }
  return uVar2;
}
