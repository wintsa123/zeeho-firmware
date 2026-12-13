// 功能：功能未能确认；通过 DAT_41e64618 ^ __pointer_chk_guard 处的函数指针间接调用。
// 名称：pthread_equal
// 地址：0x41dc2ce4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int pthread_equal(pthread_t __thread1,pthread_t __thread2)

{
  int iVar1;

  if (DAT_41e6467c == 0) {
    return 1;
  }
                    /* WARNING: Could not recover jumptable at 0x41dc2d04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)(DAT_41e64618 ^ __pointer_chk_guard))(__thread1);
  return iVar1;
}
