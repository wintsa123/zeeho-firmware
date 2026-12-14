// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、free，使用字符串 "conf->__refcount > 0"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41e1cb70
// 地址：0x41e1cb70
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e1cb70(int *param_1)

{
  int iVar1;

  if (*param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("conf->__refcount > 0","resolv_conf.c",0x76,"conf_decrement");
  }
  iVar1 = *param_1 + -1;
  if (iVar1 == 0) {
    free(param_1);
    return;
  }
  *param_1 = iVar1;
  return;
}
