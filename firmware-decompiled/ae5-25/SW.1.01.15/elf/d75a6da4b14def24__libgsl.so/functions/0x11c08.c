// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：GL_Queue_Lock
// 地址：0x11c08
// 组件：libgsl.so
// 反编译器：Ghidra 12.2

void GL_Queue_Lock(int param_1)

{
  if (param_1 == 0) {
    printf("[gsl][gsl]Err-%s(),line=%d: The queueId is incorrect!\n\n\n","GL_Queue_Lock",0x23d);
    return;
  }
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x34));
  return;
}
