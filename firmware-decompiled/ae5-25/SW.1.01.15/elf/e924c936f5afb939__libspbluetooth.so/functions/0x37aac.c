// 功能：析构 BTCallbackThread 对象。
// 名称：~BTCallbackThread
// 地址：0x37aac
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00037a96) */
/* WARNING: Removing unreachable block (ram,0x00037a84) */
/* WARNING: Removing unreachable block (ram,0x00037a8c) */
/* WARNING: Removing unreachable block (ram,0x00037a6a) */
/* spbt::BTCallbackThread::~BTCallbackThread() */

BTCallbackThread * __thiscall spbt::BTCallbackThread::~BTCallbackThread(BTCallbackThread *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[1];
  *(int *)(this + *(int *)(*(int *)this + -0x10)) = in_r1[2];
  android::sp<spbt::IBlueToothCallback>::operator=
            ((sp<spbt::IBlueToothCallback> *)(this + 4),(IBlueToothCallback *)0x0);
  android::sp<spbt::IBlueToothCallback>::~sp((sp<spbt::IBlueToothCallback> *)(this + 4));
  return this;
}
