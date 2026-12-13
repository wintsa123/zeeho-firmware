// 功能：ECSDKToolKitImpl：处理 QueryTime。
// 名称：handleQueryTime
// 地址：0x65f94
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKToolKitImpl::handleQueryTime(std::shared_ptr<AEvent> const&) */

undefined4 ECSDKFrameWork::ECSDKToolKitImpl::handleQueryTime(shared_ptr *param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  size_t sVar7;
  int iVar8;
  code *pcVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  char *local_1e8;
  char *pcStack_1e4;
  char *local_1e0;
  char *pcStack_1dc;
  undefined4 *local_1d8;
  size_t local_1d4;
  undefined4 local_1d0 [4];
  undefined4 *local_1c0;
  size_t local_1bc;
  undefined4 local_1b8 [4];
  char acStack_1a8 [128];
  char local_128 [260];

  local_1e8 = (char *)0x0;
  pcStack_1e4 = (char *)0x0;
  local_1e0 = (char *)0x0;
  pcStack_1dc = (char *)0x0;
  local_1d8 = local_1d0;
  FUN_00065b24(&local_1d8,"");
  memset(acStack_1a8,0,0x80);
  memset(local_128,0,0x100);
  piVar5 = (int *)CarbitECSDK::ECSDK::getInstance();
  uVar6 = (**(code **)(*piVar5 + 0x104))
                    (piVar5,&local_1e8,&local_1e0,acStack_1a8,0x80,local_128,0x100);
  pcVar10 = local_1e8;
  pcVar12 = pcStack_1e4;
  ecLog(0x10,2,&DAT_0007eac4,
        "[ECSDKToolKitImpl]:handleQueryTime gmtTime:%llu, localtime:%llu, timeZone:%s, time:%s, ret:%d"
        ,local_1e8,pcStack_1e4,local_1e0,pcStack_1dc,acStack_1a8,local_128,uVar6);
  if (local_128[0] != '\0') {
    local_1c0 = local_1b8;
    sVar7 = strlen(local_128);
    FUN_00065b24(&local_1c0,local_128,local_128 + sVar7);
    uVar1 = local_1d0[0];
    puVar4 = local_1d8;
    if (local_1c0 == local_1b8) {
      local_1d4 = local_1bc;
      if (local_1bc != 0) {
        if (local_1bc == 1) {
          *(undefined1 *)local_1d8 = (undefined1)local_1b8[0];
          local_1d4 = local_1bc;
        }
        else {
          memcpy(local_1d8,local_1b8,local_1bc);
          local_1d4 = local_1bc;
        }
      }
      *(undefined1 *)((int)local_1d8 + local_1d4) = 0;
    }
    else {
      local_1d8 = local_1c0;
      local_1d4 = local_1bc;
      if ((puVar4 == local_1d0) || (local_1d0[0] = local_1b8[0], puVar4 == (undefined4 *)0x0)) {
        local_1d0[0] = local_1b8[0];
        local_1c0 = local_1b8;
      }
      else {
        local_1c0 = puVar4;
        local_1b8[0] = uVar1;
      }
    }
    local_1bc = 0;
    *(undefined1 *)local_1c0 = 0;
    if (local_1c0 != local_1b8) {
      operator_delete(local_1c0);
    }
  }
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)(byte)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                              instance << 0x1f)) &&
     (iVar8 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                   instance), iVar8 != 0)) {
    ECSDKFrameContext::ECSDKFrameContext
              ((ECSDKFrameContext *)
               ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __aeabi_atexit(ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                   ECSDKFrameContext::~ECSDKFrameContext,&DAT_000a3e68);
  }
  ECMutex::shareLock((ECMutex *)
                     (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0xe0
                     ));
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)(byte)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                              instance << 0x1f)) &&
     (iVar8 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                   instance), iVar8 != 0)) {
    ECSDKFrameContext::ECSDKFrameContext
              ((ECSDKFrameContext *)
               ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __aeabi_atexit(ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                   ECSDKFrameContext::~ECSDKFrameContext,&DAT_000a3e68);
  }
  if (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._220_4_ == 0) {
    pcVar10 = "ECSDKFrameContext::getInstance()->mToolKitListener";
    pcVar12 = "onQueryTime";
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
          "ECSDKFrameContext::getInstance()->mToolKitListener","onQueryTime");
    ECMutex::shareUnlock
              ((ECMutex *)
               (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0xe0));
  }
  else {
    DataMemoryBarrier(0x1b);
    if ((-1 < (int)((uint)(byte)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                instance << 0x1f)) &&
       (iVar8 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                     instance), iVar8 != 0)) {
      ECSDKFrameContext::ECSDKFrameContext
                ((ECSDKFrameContext *)
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __aeabi_atexit(ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                     ECSDKFrameContext::~ECSDKFrameContext,&DAT_000a3e68);
    }
    pcVar13 = pcStack_1dc;
    pcVar11 = local_1e0;
    pcVar3 = pcStack_1e4;
    pcVar2 = local_1e8;
    uVar1 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._220_4_;
    pcVar9 = *(code **)(*(int *)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                instance._220_4_ + 8);
    local_1c0 = local_1b8;
    sVar7 = strlen(acStack_1a8);
    FUN_00065b24(&local_1c0,acStack_1a8,acStack_1a8 + sVar7);
    if (pcVar9 != IECToolKitListener::onQueryTime) {
      (*pcVar9)(uVar1,pcVar9,pcVar2,pcVar3,pcVar11,pcVar13,&local_1c0,&local_1d8);
      pcVar10 = pcVar11;
      pcVar12 = pcVar13;
    }
    if (local_1c0 != local_1b8) {
      operator_delete(local_1c0);
    }
    ECMutex::shareUnlock
              ((ECMutex *)
               (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0xe0));
  }
  ecLog(0x10,1,"DEBUG","[ECSDKToolKitImpl]:handleQueryTime end",pcVar10,pcVar12);
  if (local_1d8 != local_1d0) {
    operator_delete(local_1d8);
  }
  return uVar6;
}
