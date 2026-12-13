// 功能：使用互斥锁并通过条件变量通知等待者。
// 名称：FUN_0001207c
// 地址：0x1207c
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

void FUN_0001207c(int param_1)

{
  uint uVar1;

  if (param_1 != 0) {
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x38));
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28));
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x5c));
    if (*(char *)(param_1 + 0x50) == '\0') {
      uVar1 = logsystem_get_level();
      if (3 < uVar1) {
        puts("[Bt_Stack][gl_timer]timeter cond_signal!");
      }
      pthread_cond_signal((pthread_cond_t *)(param_1 + 0x78));
    }
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x5c));
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x38));
    return;
  }
  uVar1 = logsystem_get_level();
  if (uVar1 < 3) {
    return;
  }
  puts("[Bt_Stack][gl_timer]sigval_ptr is NULL!");
  return;
}
