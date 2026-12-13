// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：GL_Queue_Unlock
// 地址：0x11c28
// 组件：libgsl.so
// 反编译器：Ghidra 12.2

void GL_Queue_Unlock(int param_1)

{
  if (param_1 == 0) {
    printf("[gsl][gsl]Err-%s(),line=%d: The queueId is incorrect!\n\n\n","GL_Queue_Unlock",0x252);
    return;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x34));
  return;
}
