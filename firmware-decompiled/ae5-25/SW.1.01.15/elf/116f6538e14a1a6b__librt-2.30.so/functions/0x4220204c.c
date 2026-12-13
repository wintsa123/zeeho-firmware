// 功能：功能未能确认；可见将 1 写入 DAT_4221518c 的操作。
// 名称：aio_init
// 地址：0x4220204c
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

void aio_init(aioinit *__init)

{
  pthread_mutex_lock((pthread_mutex_t *)&DAT_42215174);
  if (DAT_422151c0 == 0) {
    DAT_4221518c = __init->aio_threads;
    if (DAT_4221518c < 1) {
      DAT_4221518c = 1;
    }
    if (__init->aio_num < 0x20) {
      DAT_42215190 = 0x20;
    }
    else {
      DAT_42215190 = __init->aio_num & 0xffffffe0;
    }
  }
  if (__init->aio_idle_time != 0) {
    DAT_422151a4 = __init->aio_idle_time;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_42215174);
  return;
}
