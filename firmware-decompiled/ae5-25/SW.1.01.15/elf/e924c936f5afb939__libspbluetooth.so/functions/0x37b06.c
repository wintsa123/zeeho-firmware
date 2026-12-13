// 功能：析构 BTCallbackThread 对象。
// 名称：~BTCallbackThread
// 地址：0x37b06
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* virtual thunk to spbt::BTCallbackThread::~BTCallbackThread() */

void __thiscall spbt::BTCallbackThread::~BTCallbackThread(BTCallbackThread *this)

{
  ~BTCallbackThread(this + *(int *)(*(int *)this + -0x10));
  return;
}
