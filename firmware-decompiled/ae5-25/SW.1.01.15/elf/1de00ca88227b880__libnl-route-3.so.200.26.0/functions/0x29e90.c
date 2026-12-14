// 功能：实现 rtnl_cls_build_add_request：中止执行流程或报告断言失败；调用 fprintf、__assert_fail、rtnl_tc_msg_build、nlmsg_hdr、nlmsg_data，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_cls_build_add_request
// 地址：0x29e90
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_cls_build_add_request(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  if (((param_2 & 0x400) == 0) && ((*(uint *)(param_1 + 0x20) & 0x8000) == 0)) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/cls.c",0x8e,
            "rtnl_cls_build_add_request","prio must be specified if not a new classifier");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/cls.c",0x8e,"rtnl_cls_build_add_request");
  }
  if ((*(uint *)(param_1 + 0x20) & 4) == 0) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/cls.c",0x2c,"cls_build",
            "ifindex must be specified");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/cls.c",0x2c,"cls_build");
  }
  iVar1 = rtnl_tc_msg_build(param_1,0x2c,param_2);
  if (-1 < iVar1) {
    nlmsg_hdr(*param_3);
    iVar2 = nlmsg_data();
    iVar3 = rtnl_cls_get_prio(param_1);
    uVar4 = rtnl_cls_get_protocol(param_1);
    iVar1 = 0;
    *(uint *)(iVar2 + 0x10) = (uVar4 & 0xff) << 8 | uVar4 >> 8 & 0xff | iVar3 << 0x10;
  }
  return iVar1;
}
