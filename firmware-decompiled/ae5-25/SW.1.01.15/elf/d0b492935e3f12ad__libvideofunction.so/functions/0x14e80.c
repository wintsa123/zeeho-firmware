// 功能：功能未能确认；可见对 IPC_UnregFunc、IPC_Finalize 的调用。
// 名称：EIPC_Finalize
// 地址：0x14e80
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

void EIPC_Finalize(void)

{
  IPC_UnregFunc(0);
  IPC_Finalize();
  if (DAT_00027198 != 0) {
    sem_destroy((sem_t *)&DAT_000271bc);
    pthread_mutex_destroy((pthread_mutex_t *)&DAT_000271a4);
    pthread_mutex_destroy((pthread_mutex_t *)&DAT_000273f0);
  }
  memset(&DAT_00027194,0,0x274);
  return;
}
