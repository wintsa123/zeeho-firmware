// 功能：功能未能确认；可见对 __assert_fail 的调用。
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
