// 功能：VideoIn：注册 Callback。
// 名称：registerCallback
// 地址：0x1d118
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* videoin::VideoIn::registerCallback(int, int, videoin::VideoInCbkType_e) */

undefined4 __thiscall
videoin::VideoIn::registerCallback(VideoIn *this,int param_1,sp *param_2,int param_4)

{
  int iVar1;
  IVideoInCallback *pIVar2;
  InstantReverseCallbackThread *this_00;
  int local_28;
  int local_24;

  iVar1 = CallbackManager::addCallbackObject(*(int *)(this + 0x10),param_1,(int)param_2);
  if (iVar1 == 0) {
    if (param_4 != 0) {
      return 0;
    }
    local_28 = param_4;
    local_24 = param_4;
    iVar1 = CallbackManager::getCallbackHandler(*(int *)(this + 0x10),param_2);
    if ((iVar1 == 0) && (local_24 != 0)) {
      pIVar2 = (IVideoInCallback *)
               __dynamic_cast(local_24,&android::IInterface::typeinfo,&IVideoInCallback::typeinfo,0)
      ;
      android::sp<videoin::IVideoInCallback>::operator=
                ((sp<videoin::IVideoInCallback> *)&local_28,pIVar2);
      this_00 = operator_new(0x80);
      InstantReverseCallbackThread::InstantReverseCallbackThread
                (this_00,(sp *)&local_28,(int)param_2);
      iVar1 = *(int *)this_00;
      *(InstantReverseCallbackThread **)(this + 0x14) = this_00;
      (**(code **)(*(int *)(this_00 + *(int *)(iVar1 + -0xc)) + 8))
                (this_00 + *(int *)(iVar1 + -0xc),"VIN_InstantReverseCbkThread",0);
      android::sp<android::IInterface>::~sp((sp<android::IInterface> *)&local_24);
      android::sp<videoin::IVideoInCallback>::~sp((sp<videoin::IVideoInCallback> *)&local_28);
      return 0;
    }
    __android_log_print(6,"VideoInImpl","[%s:%d] getCallbackHandler() ret=%d handler.get() = %p\n",
                        "registerCallback",0x106,iVar1,local_24);
    android::sp<android::IInterface>::~sp((sp<android::IInterface> *)&local_24);
    android::sp<videoin::IVideoInCallback>::~sp((sp<videoin::IVideoInCallback> *)&local_28);
  }
  else {
    __android_log_print(6,"VideoInImpl","[%s:%d] Error when adding callback object: %d\n",
                        "registerCallback",0xf8,iVar1);
  }
  return 0xffffffff;
}
