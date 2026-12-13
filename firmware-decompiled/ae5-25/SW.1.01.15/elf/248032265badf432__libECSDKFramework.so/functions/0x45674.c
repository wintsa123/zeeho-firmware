// 功能：ECCallback：处理 CarCmdNotified 事件。
// 名称：onCarCmdNotified
// 地址：0x45674
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECCallback::onCarCmdNotified(CarbitECSDK::ECCarCmd const&) */

void __thiscall ECSDKFrameWork::ECCallback::onCarCmdNotified(ECCallback *this,ECCarCmd *param_1)

{
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  char *pcVar4;
  code *pcVar5;
  int *piVar6;
  undefined4 local_80;
  undefined1 *local_7c [2];
  undefined1 auStack_74 [16];
  undefined1 *local_64 [2];
  undefined1 auStack_5c [16];
  undefined1 *local_4c [2];
  undefined1 auStack_44 [16];
  ECCarCmd local_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  ecLog(0x10,1,"DEBUG","[ECCallback]:onCarCmdNotified");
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
          "ECSDKFrameContext::getInstance()->mAppManagerListener","onCarCmdNotified");
    ECMutex::shareUnlock
              ((ECMutex *)
               (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x104));
    return;
  }
  iVar1 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  piVar6 = *(int **)(iVar1 + 0x100);
  local_80 = *(undefined4 *)param_1;
  pcVar4 = *(char **)(param_1 + 4);
  pcVar3 = (char *)0xffffffff;
  pcVar5 = *(code **)(*piVar6 + 0x20);
  local_7c[0] = auStack_74;
  if (pcVar4 != (char *)0x0) {
    sVar2 = strlen(pcVar4);
    pcVar3 = pcVar4 + sVar2;
  }
  FUN_00043104(local_7c,pcVar4,pcVar3);
  pcVar4 = *(char **)(param_1 + 8);
  pcVar3 = (char *)0xffffffff;
  local_64[0] = auStack_5c;
  if (pcVar4 != (char *)0x0) {
    sVar2 = strlen(pcVar4);
    pcVar3 = pcVar4 + sVar2;
  }
  FUN_00043104(local_64,pcVar4,pcVar3);
  pcVar3 = *(char **)(param_1 + 0xc);
  pcVar4 = (char *)0xffffffff;
  local_4c[0] = auStack_44;
  if (pcVar3 != (char *)0x0) {
    sVar2 = strlen(pcVar3);
    pcVar4 = pcVar3 + sVar2;
  }
  FUN_00043104(local_4c,pcVar3,pcVar4);
  local_34 = param_1[0x10];
  local_30 = *(undefined4 *)(param_1 + 0x14);
  uStack_2c = *(undefined4 *)(param_1 + 0x18);
  if (pcVar5 != IECAPPManagerListener::onCarCmdNotified) {
    (*pcVar5)(piVar6,&local_80);
  }
  if (local_4c[0] != auStack_44) {
    operator_delete(local_4c[0]);
  }
  if (local_64[0] != auStack_5c) {
    operator_delete(local_64[0]);
  }
  if (local_7c[0] != auStack_74) {
    operator_delete(local_7c[0]);
  }
  ECMutex::shareUnlock
            ((ECMutex *)
             (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x104));
  return;
}
