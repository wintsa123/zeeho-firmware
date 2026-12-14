// 功能：实现 GL_Queue_Lock：执行同步、等待或加解锁操作；调用 pthread_mutex_lock、logsystem_get_level、puts，使用字符串 "[Bt_Stack][gsl_queue]The queueId is incorrect…"，根据条件分支处理，读写参数对象字段。
// 名称：GL_Queue_Lock
// 地址：0x1306c
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

void GL_Queue_Lock(int param_1)

{
  uint uVar1;

  if (param_1 != 0) {
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x34));
    return;
  }
  uVar1 = logsystem_get_level();
  if (uVar1 < 3) {
    return;
  }
  puts("[Bt_Stack][gsl_queue]The queueId is incorrect!\n");
  return;
}
