// 功能：实现 rtnl_link_macsec_get_replay_protect：中止执行流程或报告断言失败；调用 fprintf、__assert_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT_00071900，根据条件分支处理。
// 名称：rtnl_link_macsec_get_replay_protect
// 地址：0x3849c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_macsec_get_replay_protect(int param_1,undefined1 *param_2)

{
  undefined4 uVar1;

  if (*(undefined **)(param_1 + 0x2c4) != &DAT_00071900) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/macsec.c",0x2d0,
            "rtnl_link_macsec_get_replay_protect",
            "Link is not a MACsec link. set type \"macsec\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/macsec.c",0x2d0,"rtnl_link_macsec_get_replay_protect");
  }
  if (*(int *)(*(int *)(param_1 + 0x37c) + 0x34) << 0x15 < 0) {
    uVar1 = 0;
    if (param_2 != (undefined1 *)0x0) {
      uVar1 = 0;
      *param_2 = *(undefined1 *)(*(int *)(param_1 + 0x37c) + 0x30);
    }
  }
  else {
    uVar1 = 0xfffffff3;
  }
  return uVar1;
}
