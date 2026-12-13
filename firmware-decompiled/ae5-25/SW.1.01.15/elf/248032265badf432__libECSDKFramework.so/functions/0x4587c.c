// 功能：ECCallback：处理 OTAUpdateProgress 事件。
// 名称：onOTAUpdateProgress
// 地址：0x4587c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECCallback::onOTAUpdateProgress(char const*, float, unsigned int, unsigned int)
    */

void __thiscall
ECSDKFrameWork::ECCallback::onOTAUpdateProgress
          (ECCallback *this,char *param_1,float param_2,uint param_3,uint param_4)

{
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  int *piVar4;
  code *pcVar5;
  undefined1 *local_48 [2];
  undefined1 auStack_40 [20];

  ecLog(0x10,1,"DEBUG","[ECCallback]onOTAUpdateProgress: softwareId = %s progress = %f",param_1);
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
                     (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0xbc
                     ));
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
  if (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._184_4_ == 0) {
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null","ECSDKFrameContext::getInstance()->mOTAListener",
          "onOTAUpdateProgress");
    ECMutex::shareUnlock
              ((ECMutex *)
               (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0xbc));
    return;
  }
  iVar1 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  piVar4 = *(int **)(iVar1 + 0xb8);
  pcVar3 = (char *)0xffffffff;
  pcVar5 = *(code **)(*piVar4 + 0x10);
  local_48[0] = auStack_40;
  if (param_1 != (char *)0x0) {
    sVar2 = strlen(param_1);
    pcVar3 = param_1 + sVar2;
  }
  FUN_00043104(local_48,param_1,pcVar3);
  (*pcVar5)(param_2,piVar4,local_48,param_3,param_4);
  if (local_48[0] != auStack_40) {
    operator_delete(local_48[0]);
  }
  ECMutex::shareUnlock
            ((ECMutex *)
             (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0xbc));
  return;
}
