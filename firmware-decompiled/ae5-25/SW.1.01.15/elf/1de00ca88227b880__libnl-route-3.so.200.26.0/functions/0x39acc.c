// 功能：实现 rtnl_link_ppp_get_fd：中止执行流程或报告断言失败；调用 fprintf、__assert_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_link_ppp_get_fd
// 地址：0x39acc
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_ppp_get_fd(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x2c4) != 0x719d4) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/ppp.c",0xc9,
            "rtnl_link_ppp_get_fd","Link is not a PPP link. set type \"ppp\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/ppp.c",0xc9,"rtnl_link_ppp_get_fd");
  }
  if ((int)((*(undefined4 **)(param_1 + 0x37c))[1] << 0x1f) < 0) {
    uVar1 = 0;
    if (param_2 != (undefined4 *)0x0) {
      uVar1 = 0;
      *param_2 = **(undefined4 **)(param_1 + 0x37c);
    }
  }
  else {
    uVar1 = 0xfffffff3;
  }
  return uVar1;
}
