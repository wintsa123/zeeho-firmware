// 功能：功能未能确认；通过 DAT_41e64624 ^ __pointer_chk_guard 处的函数指针间接调用。
// 名称：pthread_setschedparam
// 地址：0x41dc31b0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int pthread_setschedparam(pthread_t __target_thread,int __policy,sched_param *__param)

{
  int iVar1;

  if (DAT_41e6467c == 0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x41dc31ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)(DAT_41e64624 ^ __pointer_chk_guard))(__target_thread);
  return iVar1;
}
