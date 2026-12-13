// 功能：ECCallback：处理 VRTextReceived 事件。
// 名称：onVRTextReceived
// 地址：0x45e18
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECCallback::onVRTextReceived(CarbitECSDK::ECVRTextInfo const&) */

void __thiscall ECSDKFrameWork::ECCallback::onVRTextReceived(ECCallback *this,ECVRTextInfo *param_1)

{
  int iVar1;
  size_t sVar2;
  code *pcVar3;
  int *piVar4;
  ECVRTextInfo *pEVar5;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined1 *local_58 [2];
  undefined1 auStack_50 [16];
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];

  ecLog(0x10,1,"DEBUG","[ECCallback]:onVRTextReceived start");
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
          "ECSDKFrameContext::getInstance()->mAppManagerListener","onVRTextReceived");
    ECMutex::shareUnlock
              ((ECMutex *)
               (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x104));
    return;
  }
  iVar1 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  piVar4 = *(int **)(iVar1 + 0x100);
  pEVar5 = param_1 + 8;
  local_60 = *(undefined4 *)param_1;
  uStack_5c = *(undefined4 *)(param_1 + 4);
  pcVar3 = *(code **)(*piVar4 + 0x34);
  local_58[0] = auStack_50;
  sVar2 = strlen((char *)pEVar5);
  FUN_00043104(local_58,pEVar5,pEVar5 + sVar2);
  pEVar5 = param_1 + 0x1008;
  local_40[0] = auStack_38;
  sVar2 = strlen((char *)pEVar5);
  FUN_00043104(local_40,pEVar5,pEVar5 + sVar2);
  if (pcVar3 != IECAPPManagerListener::onVRTextReceived) {
    (*pcVar3)(piVar4,&local_60);
  }
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  if (local_58[0] != auStack_50) {
    operator_delete(local_58[0]);
  }
  ECMutex::shareUnlock
            ((ECMutex *)
             (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x104));
  return;
}
