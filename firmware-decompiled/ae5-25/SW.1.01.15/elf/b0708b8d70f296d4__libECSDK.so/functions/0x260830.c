// 功能：功能未能确认；可见对 pthread_once、pthread_getspecific 的调用。
// 名称：__at_thread_exit
// 地址：0x260830
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__at_thread_exit(std::__at_thread_exit_elt*) */

void std::__at_thread_exit(__at_thread_exit_elt *param_1)

{
  void *pvVar1;

  pthread_once((pthread_once_t *)&DAT_00375b1c,(__init_routine *)&DAT_00260751);
  pvVar1 = pthread_getspecific(DAT_00375b14);
  *(void **)param_1 = pvVar1;
  pthread_setspecific(DAT_00375b14,param_1);
  return;
}
