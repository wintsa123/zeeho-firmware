// 功能：实现 rtnl_link_af_alloc：中止执行流程或报告断言失败；调用 fprintf、__assert_fail，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_link_af_alloc
// 地址：0x2f65c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_link_af_alloc(int param_1,int *param_2)

{
  int iVar1;

  if (param_2 == (int *)0x0 || param_1 == 0) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/route/link/api.c",0xeb,
            "rtnl_link_af_alloc");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/api.c",0xeb,"rtnl_link_af_alloc");
  }
  param_1 = param_1 + *param_2 * 4;
  iVar1 = *(int *)(param_1 + 0x2c8);
  if (iVar1 != 0) {
    return iVar1;
  }
  if ((code *)param_2[3] == (code *)0x0) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/route/link/api.c",0xf1,
            "rtnl_link_af_alloc");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/api.c",0xf1,"rtnl_link_af_alloc");
  }
  iVar1 = (*(code *)param_2[3])();
  *(int *)(param_1 + 0x2c8) = iVar1;
  return iVar1;
}
