// 功能：调用 pthread_join 等待线程结束。
// 名称：gcoOS_CloseThread
// 地址：0x360c0
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_CloseThread(undefined4 param_1,pthread_t param_2)

{
  pthread_join(param_2,(void **)0x0);
  return 0;
}
