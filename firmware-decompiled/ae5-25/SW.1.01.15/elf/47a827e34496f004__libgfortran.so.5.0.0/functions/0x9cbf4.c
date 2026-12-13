// 功能：功能未能确认；可见对 pthread_mutex_init、pthread_cond_init 的调用。
// 名称：FUN_0009cbf4
// 地址：0x9cbf4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0009cc1c) */

void FUN_0009cbf4(undefined4 *param_1)

{
  *param_1 = 0;
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 1),(pthread_mutexattr_t *)0x0);
  pthread_cond_init((pthread_cond_t *)(param_1 + 8),(pthread_condattr_t *)0x0);
  return;
}
