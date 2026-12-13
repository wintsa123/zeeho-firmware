// 功能：析构 LogService 对象。
// 名称：~LogService
// 地址：0x17800
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00017764) */
/* WARNING: Removing unreachable block (ram,0x0001775c) */
/* WARNING: Removing unreachable block (ram,0x00017770) */
/* splog::LogService::~LogService() */

LogService * __thiscall splog::LogService::~LogService(LogService *this)

{
  *(undefined4 *)this = 0x2ee28;
  *(undefined4 *)(this + 0x45c) = 0x2eeb8;
  *(undefined4 *)(this + 4) = 0x2ee58;
  if (*(int *)(this + 0x10) != 0) {
    sem_destroy((sem_t *)(*(int *)(this + 0x10) + 0x40));
    sem_destroy((sem_t *)(*(int *)(this + 0x10) + 0x30));
    pthread_mutex_destroy((pthread_mutex_t *)(*(int *)(this + 0x10) + 0x18));
    free((void *)**(undefined4 **)(this + 0x10));
    free(*(void **)(this + 0x10));
  }
  sem_destroy((sem_t *)(this + 0x70));
  sem_destroy((sem_t *)(this + 0x80));
  if (*(void **)(this + 0xa0) != (void *)0x0) {
    free(*(void **)(this + 0xa0));
  }
  BnLogService::~BnLogService((BnLogService *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x45c));
  return this;
}
