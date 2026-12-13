// 功能：功能未能确认；可见对 ecLog、std::__throw_system_error 的调用。
// 名称：initialize
// 地址：0x4bfc0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKAPPManagerImpl::initialize(ECSDKFrameWork::IECAPPManagerListener*) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKAPPManagerImpl::initialize
          (ECSDKAPPManagerImpl *this,IECAPPManagerListener *param_1)

{
  int iVar1;
  undefined4 uVar2;

  ecLog(0x10,2,&DAT_0007eac4,"[ECSDKAPPManagerImpl]:initialize_start");
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x88));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (this[0xa0] == (ECSDKAPPManagerImpl)0x0) {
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
                  (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x104))
    ;
    ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._256_4_ = param_1;
    ECMutex::unlock((ECMutex *)
                    (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x104
                    ));
    (**(code **)(*(int *)(this + 8) + 8))(this + 8,100);
    this[0xa0] = (ECSDKAPPManagerImpl)0x1;
    ecLog(0x10,2,&DAT_0007eac4,"[ECSDKAPPManagerImpl]:initialize_end");
    uVar2 = 1;
  }
  else {
    ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:initialize_has initialized");
    uVar2 = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x88));
  return uVar2;
}
