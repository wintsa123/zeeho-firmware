// 功能：ECCallback：处理 PhoneAppHUDLaneGuidancePicture 事件。
// 名称：onPhoneAppHUDLaneGuidancePicture
// 地址：0x48e48
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECCallback::onPhoneAppHUDLaneGuidancePicture(CarbitECSDK::ECHudRoadJunctionPictureInfo
   const&) */

void __thiscall
ECSDKFrameWork::ECCallback::onPhoneAppHUDLaneGuidancePicture
          (ECCallback *this,ECHudRoadJunctionPictureInfo *param_1)

{
  int iVar1;
  code *pcVar2;
  ECHudRoadJunctionPictureInfo local_2c [4];
  undefined4 local_28;
  void *local_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  ecLog(0x10,1,"DEBUG","[ECCallback]:ECHudLaneGuidancePictureInfo start");
  local_28 = *(undefined4 *)(param_1 + 4);
  local_2c[0] = *param_1;
  local_24 = (void *)0x0;
  local_20 = 0;
  uStack_1c = 0;
  std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_assign_aux<unsigned_char*>
            (&local_24,*(int *)(param_1 + 8),*(int *)(param_1 + 0xc) + *(int *)(param_1 + 8),0);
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
  ECMutex::shareLock((ECMutex *)
                     (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance +
                     0x104));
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
  if (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._256_4_ == 0) {
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
          "ECSDKFrameContext::getInstance()->mAppManagerListener","onPhoneAppHUDLaneGuidancePicture"
         );
    ECMutex::shareUnlock
              ((ECMutex *)
               (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x104));
  }
  else {
    iVar1 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    pcVar2 = *(code **)(**(int **)(iVar1 + 0x100) + 0x4c);
    if (pcVar2 != IECAPPManagerListener::onPhoneAppHUDLaneGuidancePicture) {
      (*pcVar2)(*(int **)(iVar1 + 0x100),local_2c);
    }
    ECMutex::shareUnlock
              ((ECMutex *)
               (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x104));
  }
  if (local_24 != (void *)0x0) {
    operator_delete(local_24);
  }
  return;
}
