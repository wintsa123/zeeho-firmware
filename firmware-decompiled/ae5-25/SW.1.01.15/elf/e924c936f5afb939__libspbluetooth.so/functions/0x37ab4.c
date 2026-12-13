// 功能：析构 BTCallbackThread 对象。
// 名称：~BTCallbackThread
// 地址：0x37ab4
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00037a3c) */
/* WARNING: Removing unreachable block (ram,0x00037a42) */
/* WARNING: Removing unreachable block (ram,0x00037a4c) */
/* spbt::BTCallbackThread::~BTCallbackThread() */

BTCallbackThread * __thiscall spbt::BTCallbackThread::~BTCallbackThread(BTCallbackThread *this)

{
  *(undefined4 *)this = 0x5cce8;
  *(undefined4 *)(this + 8) = 0x5cd18;
  *(undefined4 *)(this + 0x6c) = 0x5cd4c;
  android::sp<spbt::IBlueToothCallback>::operator=
            ((sp<spbt::IBlueToothCallback> *)(this + 4),(IBlueToothCallback *)0x0);
  android::sp<spbt::IBlueToothCallback>::~sp((sp<spbt::IBlueToothCallback> *)(this + 4));
  android::Thread::~Thread((Thread *)(this + 8));
  android::RefBase::~RefBase((RefBase *)(this + 0x6c));
  return this;
}
