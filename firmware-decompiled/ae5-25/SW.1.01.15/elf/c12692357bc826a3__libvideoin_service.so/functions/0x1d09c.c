// 功能：构造 InstantReverseCallbackThread 对象。
// 名称：InstantReverseCallbackThread
// 地址：0x1d09c
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* videoin::InstantReverseCallbackThread::InstantReverseCallbackThread(android::sp<videoin::IVideoInCallback>&,
   int) */

InstantReverseCallbackThread * __thiscall
videoin::InstantReverseCallbackThread::InstantReverseCallbackThread
          (InstantReverseCallbackThread *this,sp *param_1,int param_2)

{
  android::RefBase::RefBase((RefBase *)(this + 0x74));
  android::Thread::Thread((Thread *)(this + 0x10),true);
  *(undefined4 *)this = 0x30d14;
  *(undefined4 *)(this + 0x10) = 200000;
  *(undefined4 *)(this + 0x74) = 0x30d74;
  android::sp<videoin::IVideoInCallback>::sp((sp<videoin::IVideoInCallback> *)(this + 4),param_1);
  *(int *)(this + 8) = param_2;
  return this;
}
