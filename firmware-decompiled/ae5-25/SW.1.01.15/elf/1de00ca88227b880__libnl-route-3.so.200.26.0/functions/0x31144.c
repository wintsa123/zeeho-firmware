// 功能：实现 rtnl_link_can_berr：中止执行流程或报告断言失败；调用 fprintf、__assert_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT_000713a0，根据条件分支处理。
// 名称：rtnl_link_can_berr
// 地址：0x31144
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_can_berr(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  if (*(undefined **)(param_1 + 0x2c4) != &DAT_000713a0) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/can.c",0x1df,
            "rtnl_link_can_berr","Link is not a CAN link. set type \"can\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/can.c",0x1df,"rtnl_link_can_berr");
  }
  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0xfffffff9;
  }
  else if (*(int *)(*(int *)(param_1 + 0x37c) + 0x6c) << 0x18 < 0) {
    uVar1 = 0;
    *param_2 = *(undefined4 *)(*(int *)(param_1 + 0x37c) + 0x68);
  }
  else {
    uVar1 = 0xfffffffc;
  }
  return uVar1;
}
