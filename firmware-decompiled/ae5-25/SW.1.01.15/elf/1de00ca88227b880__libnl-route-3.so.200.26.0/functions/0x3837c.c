// 功能：实现 rtnl_link_macsec_get_validation_type：中止执行流程或报告断言失败；调用 fprintf、__assert_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT_00071900，根据条件分支处理。
// 名称：rtnl_link_macsec_get_validation_type
// 地址：0x3837c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_macsec_get_validation_type(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  if (*(undefined **)(param_1 + 0x2c4) != &DAT_00071900) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/macsec.c",0x2b2,
            "rtnl_link_macsec_get_validation_type",
            "Link is not a MACsec link. set type \"macsec\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/macsec.c",0x2b2,"rtnl_link_macsec_get_validation_type");
  }
  if (*(int *)(*(int *)(param_1 + 0x37c) + 0x34) << 0x14 < 0) {
    uVar1 = 0;
    if (param_2 != (undefined4 *)0x0) {
      uVar1 = 0;
      *param_2 = *(undefined4 *)(*(int *)(param_1 + 0x37c) + 0x28);
    }
  }
  else {
    uVar1 = 0xfffffff3;
  }
  return uVar1;
}
