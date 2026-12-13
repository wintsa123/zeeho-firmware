// 功能：功能未能确认；可见对 av_mallocz、pthread_mutex_init 的调用。
// 名称：av_buffer_pool_init
// 地址：0x1b8dc
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

pthread_mutex_t * av_buffer_pool_init(undefined4 param_1,code *param_2)

{
  pthread_mutex_t *__mutex;

  __mutex = (pthread_mutex_t *)av_mallocz(0x2c);
  if (__mutex != (pthread_mutex_t *)0x0) {
    pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
    *(undefined4 *)((int)__mutex + 0x24) = param_1;
    if (param_2 == (code *)0x0) {
      param_2 = av_buffer_alloc + 1;
    }
    *(code **)((int)__mutex + 0x28) = param_2;
    DataMemoryBarrier(0x1b);
    *(undefined4 *)((int)__mutex + 0x1c) = 1;
    DataMemoryBarrier(0x1b);
  }
  return __mutex;
}
