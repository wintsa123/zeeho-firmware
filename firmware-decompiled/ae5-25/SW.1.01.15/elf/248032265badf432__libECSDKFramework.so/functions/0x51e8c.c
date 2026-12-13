// 功能：ECSDKAudioManagerImpl：处理 AudioSetVolume 事件。
// 名称：onAudioSetVolume
// 地址：0x51e8c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKAudioManagerImpl::onAudioSetVolume(CarbitECSDK::ECAudioType, unsigned int)
    */

void __thiscall
ECSDKFrameWork::ECSDKAudioManagerImpl::onAudioSetVolume
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)(byte)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                              instance << 0x1f)) &&
     (iVar3 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                   instance), iVar3 != 0)) {
    ECSDKFrameContext::ECSDKFrameContext
              ((ECSDKFrameContext *)
               ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __aeabi_atexit(ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                   ECSDKFrameContext::~ECSDKFrameContext,&DAT_000a3e68);
  }
  ECMutex::shareLock((ECMutex *)
                     (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x2c
                     ));
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)(byte)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                              instance << 0x1f)) &&
     (iVar3 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                   instance), iVar3 != 0)) {
    ECSDKFrameContext::ECSDKFrameContext
              ((ECSDKFrameContext *)
               ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __aeabi_atexit(ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                   ECSDKFrameContext::~ECSDKFrameContext,&DAT_000a3e68);
  }
  if (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._40_4_ == 0) {
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
          "ECSDKFrameContext::getInstance()->mAudioPlayerObj","setVolume");
  }
  else {
    DataMemoryBarrier(0x1b);
    if ((-1 < (int)((uint)(byte)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                instance << 0x1f)) &&
       (iVar3 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                     instance), iVar3 != 0)) {
      ECSDKFrameContext::ECSDKFrameContext
                ((ECSDKFrameContext *)
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __aeabi_atexit(ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                     ECSDKFrameContext::~ECSDKFrameContext,&DAT_000a3e68);
    }
    uVar1 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._40_4_;
    pcVar4 = *(code **)(*(int *)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                instance._40_4_ + 0x14);
    uVar2 = ECSDKHelper::transferAudioType(param_2);
    (*pcVar4)(uVar1,uVar2,param_3);
  }
  ECMutex::shareUnlock
            ((ECMutex *)
             (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x2c));
  return;
}
