// 功能：析构 BBinder 对象。
// 名称：~BBinder
// 地址：0x29428
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000293b8) */
/* WARNING: Removing unreachable block (ram,0x000293be) */
/* android::BBinder::~BBinder() */

BBinder * __thiscall android::BBinder::~BBinder(BBinder *this)

{
  pthread_mutex_t *__mutex;

  *(undefined4 *)this = 0x44c80;
  __mutex = *(pthread_mutex_t **)(this + 4);
  *(undefined4 *)(this + 0xc) = 0x44ce0;
  if (__mutex != (pthread_mutex_t *)0x0) {
    BpBinder::ObjectManager::~ObjectManager((ObjectManager *)&__mutex[1].__data);
    pthread_mutex_destroy(__mutex);
    operator_delete(__mutex,0x2c);
  }
  IBinder::~IBinder((IBinder *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0xc));
  return this;
}
