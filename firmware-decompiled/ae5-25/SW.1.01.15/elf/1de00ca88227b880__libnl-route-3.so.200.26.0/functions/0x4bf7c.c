// 功能：实现 rtnl_tc_data：中止执行流程或报告断言失败；调用 rtnl_tc_get_ops、fprintf、__assert_fail、nl_data_alloc、nl_data_get，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_tc_data
// 地址：0x4bf7c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_tc_data(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xbc);
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 0xc4);
    if (iVar2 == 0) {
      iVar2 = rtnl_tc_get_ops();
      if (iVar2 == 0) {
        return 0;
      }
      iVar2 = *(int *)(param_1 + 0xc4);
    }
    if (*(int *)(iVar2 + 8) == 0) {
      fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/route/tc.c",0x445,"rtnl_tc_data");
                    /* WARNING: Subroutine does not return */
      __assert_fail("0","lib/route/tc.c",0x445,"rtnl_tc_data");
    }
    iVar2 = nl_data_alloc(0);
    *(int *)(param_1 + 0xbc) = iVar2;
    if (iVar2 == 0) {
      return 0;
    }
  }
  uVar1 = nl_data_get(iVar2);
  return uVar1;
}
