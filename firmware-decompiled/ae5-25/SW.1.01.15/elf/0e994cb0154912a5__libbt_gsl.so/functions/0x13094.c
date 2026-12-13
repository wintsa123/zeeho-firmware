// 功能：功能未能确认；可见对 logsystem_get_level 的调用。
// 名称：GL_Queue_Unlock
// 地址：0x13094
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

void GL_Queue_Unlock(int param_1)

{
  uint uVar1;

  if (param_1 != 0) {
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x34));
    return;
  }
  uVar1 = logsystem_get_level();
  if (uVar1 < 3) {
    return;
  }
  puts("[Bt_Stack][gsl_queue]The queueId is incorrect!\n");
  return;
}
