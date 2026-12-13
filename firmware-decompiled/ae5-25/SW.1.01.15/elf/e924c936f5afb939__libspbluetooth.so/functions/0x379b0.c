// 功能：功能未能确认；可见对 AutoCheckApiTime::AutoCheckApiTime、BTCallbackThread::BTCallbackThread 的调用。
// 名称：prepareBTCallbackThread
// 地址：0x379b0
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::prepareBTCallbackThread() */

undefined4 spbt::SPBlueToothImpl::prepareBTCallbackThread(void)

{
  BTCallbackThread *this;
  AutoCheckApiTime aAStack_44 [52];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_44,"prepareBTCallbackThread",0xae,0,20000000);
  if (gpCbkThread == (BTCallbackThread *)0x0) {
    this = operator_new(0x78);
    BTCallbackThread::BTCallbackThread(this);
    gpCbkThread = this;
    (**(code **)(*(int *)(this + *(int *)(*(int *)this + -0xc)) + 8))
              (this + *(int *)(*(int *)this + -0xc),"BTCallbackThread",0);
  }
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_44);
  return 0;
}
