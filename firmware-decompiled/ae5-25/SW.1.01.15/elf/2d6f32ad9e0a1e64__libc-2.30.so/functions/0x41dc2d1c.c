// 功能：功能未能确认；通过 DAT_41e645ac ^ __pointer_chk_guard 处的函数指针间接调用。
// 名称：pthread_attr_destroy
// 地址：0x41dc2d1c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int pthread_attr_destroy(pthread_attr_t *__attr)

{
  int iVar1;

  if (DAT_41e6467c == 0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x41dc2d36. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)(DAT_41e645ac ^ __pointer_chk_guard))(__attr);
  return iVar1;
}
