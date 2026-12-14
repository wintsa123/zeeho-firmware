// 功能：实现 nla_nest_cancel：中止执行流程或报告断言失败；调用 nlmsg_tail、fprintf、__assert_fail、memset，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，读写参数对象字段。
// 名称：nla_nest_cancel
// 地址：0x17b90
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nla_nest_cancel(int param_1,int param_2)

{
  int iVar1;
  void *__s;
  size_t __n;

  iVar1 = nlmsg_tail(*(undefined4 *)(param_1 + 0x2c));
  __n = iVar1 - param_2;
  if ((int)__n < 0) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/attr.c",0x3e9,"nla_nest_cancel");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/attr.c",0x3e9,"nla_nest_cancel");
  }
  if (__n == 0) {
    return;
  }
  **(int **)(param_1 + 0x2c) = **(int **)(param_1 + 0x2c) - __n;
  __s = (void *)nlmsg_tail();
  memset(__s,0,__n);
  return;
}
