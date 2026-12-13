// 功能：功能未能确认；可见对 ecLog、std::__throw_system_error 的调用。
// 名称：initialize
// 地址：0x522f0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKAudioManagerImpl::initialize(ECSDKFrameWork::IECAudioPlayer*,
   ECSDKFrameWork::IECAudioRecorder*) */

undefined4
ECSDKFrameWork::ECSDKAudioManagerImpl::initialize(IECAudioPlayer *param_1,IECAudioRecorder *param_2)

{
  int iVar1;
  ECAudioPlayManage *this;
  undefined4 in_r2;
  undefined4 uVar2;

  ecLog(0x10,2,&DAT_0007eac4,"[ECSDKAudioManagerImpl]:initialize_begin");
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x88));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (param_1[0xa0] == (IECAudioPlayer)0x0) {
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
                  (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x2c));
    ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._40_4_ = param_2;
    ECMutex::unlock((ECMutex *)
                    (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x2c)
                   );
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
                  (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x98));
    ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._148_4_ = in_r2;
    ECMutex::unlock((ECMutex *)
                    (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x98)
                   );
    if (*(int *)(param_1 + 0xf4) == 0) {
      this = operator_new(0x98);
      ECAudioPlayManage::ECAudioPlayManage(this);
      *(ECAudioPlayManage **)(param_1 + 0xf4) = this;
    }
    (**(code **)(*(int *)(param_1 + 8) + 8))(param_1 + 8,100);
    param_1[0xa0] = (IECAudioPlayer)0x1;
    ecLog(0x10,2,&DAT_0007eac4,"[ECSDKAudioManagerImpl]:initialize_end");
    uVar2 = 1;
  }
  else {
    ecLog(0x10,4,"ERROR","[ECSDKAudioManagerImpl]:initialize_has initialized");
    uVar2 = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x88));
  return uVar2;
}
