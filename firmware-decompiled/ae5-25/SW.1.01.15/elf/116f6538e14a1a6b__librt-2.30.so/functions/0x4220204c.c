// 功能：实现 aio_init：初始化、分配或创建对象并建立所需关联；调用 pthread_mutex_lock、pthread_mutex_unlock，操作全局量 DAT_42215174、DAT_422151c0，根据条件分支处理。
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
