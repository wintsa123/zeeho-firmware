// 功能：功能未能确认；可见对 pthread_mutexattr_init、pthread_mutexattr_settype 的调用。
// 名称：FUN_00071764
// 地址：0x71764
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 * FUN_00071764(undefined4 *param_1)

{
  pthread_mutexattr_t pStack_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  *param_1 = &PTR_FUN_000af808;
  pthread_mutexattr_init(&pStack_20);
  pthread_mutexattr_settype(&pStack_20,1);
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 1),&pStack_20);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}
