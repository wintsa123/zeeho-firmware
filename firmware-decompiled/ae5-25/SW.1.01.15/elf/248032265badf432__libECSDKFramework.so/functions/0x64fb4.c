// 功能：ECSDKOTAManagerImpl::initialize，保存 OTA 监听器与配置并启动 OTA 线程。
// 名称：initialize
// 地址：0x64fb4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKOTAManagerImpl::initialize(ECSDKFrameWork::IECOTAManagerListener*,
   ECSDKFrameWork::ECOTAConfig const&) */

undefined4
ECSDKFrameWork::ECSDKOTAManagerImpl::initialize(IECOTAManagerListener *param_1,ECOTAConfig *param_2)

{
  int iVar1;
  int in_r2;
  undefined4 uVar2;

  ecLog(0x10,2,&DAT_0007eac4,"[ECSDKOTAManagerImpl]:initialize_start");
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x88));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (param_1[0xa0] == (IECOTAManagerListener)0x0) {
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
                  (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0xbc));
    ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._184_4_ = param_2;
    ECMutex::unlock((ECMutex *)
                    (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0xbc)
                   );
    std::__cxx11::string::_M_assign((string *)(param_1 + 0xa4));
    std::__cxx11::string::_M_assign((string *)(param_1 + 0xbc));
    std::
    vector<ECSDKFrameWork::ECOTAResourceVersion,std::allocator<ECSDKFrameWork::ECOTAResourceVersion>>
    ::operator=((vector<ECSDKFrameWork::ECOTAResourceVersion,std::allocator<ECSDKFrameWork::ECOTAResourceVersion>>
                 *)(param_1 + 0xd4),(vector *)(in_r2 + 0x30));
    initOtaReqFile((ECSDKOTAManagerImpl *)param_1);
    (**(code **)(*(int *)(param_1 + 8) + 8))(param_1 + 8,100);
    param_1[0xa0] = (IECOTAManagerListener)0x1;
    ecLog(0x10,2,&DAT_0007eac4,"[ECSDKOTAManagerImpl]:initialize_end");
    uVar2 = 1;
  }
  else {
    ecLog(0x10,4,"ERROR","[ECSDKOTAManagerImpl]:initialize_has initialized");
    uVar2 = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x88));
  return uVar2;
}
