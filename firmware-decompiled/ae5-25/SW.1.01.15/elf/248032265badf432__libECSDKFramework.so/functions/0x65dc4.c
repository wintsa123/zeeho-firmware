// 功能：功能未能确认；可见对 ecLog、std::__throw_system_error 的调用。
// 名称：initialize
// 地址：0x65dc4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKToolKitImpl::initialize(ECSDKFrameWork::IECToolKitListener*) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKToolKitImpl::initialize(ECSDKToolKitImpl *this,IECToolKitListener *param_1)

{
  int iVar1;
  undefined4 uVar2;

  ecLog(0x10,2,&DAT_0007eac4,"[ECSDKToolKitImpl]:initialize_start");
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x88));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (this[0xa0] == (ECSDKToolKitImpl)0x0) {
    ecLog(0x10,1,"DEBUG","[ECSDKToolKitImpl]:initialize listener:%p",param_1);
    DataMemoryBarrier(0x1b);
    if ((-1 < (int)((uint)(byte)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                instance << 0x1f)) &&
       (iVar1 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                     instance), iVar1 != 0)) {
      ECSDKFrameContext::ECSDKFrameContext
                ((ECSDKFrameContext *)
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __aeabi_atexit(ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                     ECSDKFrameContext::~ECSDKFrameContext,&DAT_000a3e68);
    }
    ECMutex::lock((ECMutex *)
                  (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0xe0));
    ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._220_4_ = param_1;
    ECMutex::unlock((ECMutex *)
                    (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0xe0)
                   );
    (**(code **)(*(int *)(this + 8) + 8))(this + 8,100);
    this[0xa0] = (ECSDKToolKitImpl)0x1;
    ecLog(0x10,2,&DAT_0007eac4,"[ECSDKToolKitImpl]:initialize_end");
    uVar2 = 1;
  }
  else {
    ecLog(0x10,4,"ERROR","[ECSDKToolKitImpl]:initialize_has initialized");
    uVar2 = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x88));
  return uVar2;
}
