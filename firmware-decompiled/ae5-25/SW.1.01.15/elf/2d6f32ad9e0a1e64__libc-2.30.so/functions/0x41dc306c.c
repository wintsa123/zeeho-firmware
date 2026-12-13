// 功能：功能未能确认；通过 DAT_41e645f0 ^ __pointer_chk_guard 处的函数指针间接调用。
// 名称：pthread_cond_init
// 地址：0x41dc306c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int pthread_cond_init(pthread_cond_t *__cond,pthread_condattr_t *__cond_attr)

{
  int iVar1;

  if (DAT_41e6467c == 0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x41dc308c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)(DAT_41e645f0 ^ __pointer_chk_guard))(__cond);
  return iVar1;
}
