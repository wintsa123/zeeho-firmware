// 功能：实现 rtnl_tc_data_check：中止执行流程或报告断言失败；调用 snprintf、fprintf、__assert_fail、rtnl_tc_data，使用字符串 "tc object %p used in %s context but is of typ…"，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_tc_data_check
// 地址：0x4c74c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_tc_data_check(void *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  char acStack_58 [68];

  if (*(undefined4 **)((int)param_1 + 0xc4) != param_2) {
    snprintf(acStack_58,0x40,"tc object %p used in %s context but is of type %s",param_1,
             (char *)*param_2,(char *)**(undefined4 **)((int)param_1 + 0xc4));
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/tc.c",0x467,"rtnl_tc_data_check",
            acStack_58);
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/tc.c",0x467,"rtnl_tc_data_check");
  }
  iVar1 = rtnl_tc_data();
  if (iVar1 == 0 && param_3 != (undefined4 *)0x0) {
    *param_3 = 0xfffffffb;
    return;
  }
  return;
}
