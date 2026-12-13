// 功能：析构 FPCallbackThread 对象。
// 名称：~FPCallbackThread
// 地址：0x1a0b4
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001a052) */
/* WARNING: Removing unreachable block (ram,0x0001a058) */
/* WARNING: Removing unreachable block (ram,0x0001a062) */
/* spfileplayer::FPCallbackThread::~FPCallbackThread() */

FPCallbackThread * __thiscall
spfileplayer::FPCallbackThread::~FPCallbackThread(FPCallbackThread *this)

{
  *(undefined4 *)this = 0x2b824;
  *(undefined4 *)(this + 8) = 0x2b854;
  *(undefined4 *)(this + 0x6c) = 0x2b888;
  android::Thread::~Thread((Thread *)(this + 8));
  android::RefBase::~RefBase((RefBase *)(this + 0x6c));
  return this;
}
