// 功能：实现 nl_cb_put：中止执行流程或报告断言失败；调用 fprintf、__assert_fail、free，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，读写参数对象字段。
// 名称：nl_cb_put
// 地址：0x1a9ac
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_cb_put(void *param_1)

{
  int iVar1;

  if (param_1 != (void *)0x0) {
    iVar1 = *(int *)((int)param_1 + 0x6c) + -1;
    *(int *)((int)param_1 + 0x6c) = iVar1;
    if (iVar1 < 0) {
      fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/handlers.c",0x104,"nl_cb_put");
                    /* WARNING: Subroutine does not return */
      __assert_fail("0","lib/handlers.c",0x104,"nl_cb_put");
    }
    if (iVar1 == 0) {
      free(param_1);
      return;
    }
  }
  return;
}
