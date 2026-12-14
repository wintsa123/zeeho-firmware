// 功能：实现 pthread_getschedparam：处理相关业务逻辑；操作全局量 DAT_41e6467c、DAT_41e64620，根据条件分支处理，使用常量 0x41dc3196，返回处理结果。
// 名称：pthread_getschedparam
// 地址：0x41dc3178
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int pthread_getschedparam(pthread_t __target_thread,int *__policy,sched_param *__param)

{
  int iVar1;

  if (DAT_41e6467c == 0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x41dc3196. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)(DAT_41e64620 ^ __pointer_chk_guard))(__target_thread);
  return iVar1;
}
