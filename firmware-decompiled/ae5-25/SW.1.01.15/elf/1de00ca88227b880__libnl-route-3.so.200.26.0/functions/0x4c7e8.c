// 功能：实现 rtnl_tc_type_register：中止执行流程或报告断言失败；调用 fprintf、__assert_fail，使用字符串 "BUG at file position %s:%d:%s "，并访问全局量 DAT_00073cbc，根据条件分支处理。
// 名称：rtnl_tc_type_register
// 地址：0x4c7e8
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_tc_type_register(uint *param_1)

{
  if (3 < *param_1) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/route/tc.c",0x480,"rtnl_tc_type_register")
    ;
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/tc.c",0x480,"rtnl_tc_type_register");
  }
  *(uint **)(&DAT_00073cbc + *param_1 * 4) = param_1;
  return;
}
