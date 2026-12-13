// 功能：ECCallback：处理 CarHardwarePermissionStateChanged 事件。
// 名称：onCarHardwarePermissionStateChanged
// 地址：0x43da0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECCallback::onCarHardwarePermissionStateChanged(CarbitECSDK::ECHardwarePermissionData
   const&) */

void __thiscall
ECSDKFrameWork::ECCallback::onCarHardwarePermissionStateChanged
          (ECCallback *this,ECHardwarePermissionData *param_1)

{
  int iVar1;
  size_t sVar2;
  code *pcVar3;
  char *__s;
  undefined4 local_34;
  undefined1 *local_30;
  undefined4 uStack_2c;
  undefined1 local_28 [20];

  __s = *(char **)(param_1 + 4);
  local_34 = *(undefined4 *)param_1;
  uStack_2c = 0;
  local_28[0] = 0;
  local_30 = local_28;
  if (__s == (char *)0x0) {
    __s = "";
    sVar2 = 0;
  }
  else if (*__s == '\0') {
    __s = "";
    sVar2 = 0;
  }
  else {
    sVar2 = strlen(__s);
  }
  std::__cxx11::string::_M_replace((uint)&local_30,0,(char *)0x0,(uint)__s);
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
                   ECSDKFrameContext::~ECSDKFrameContext,&DAT_000a3e68,0xd78,sVar2);
  }
  ECMutex::shareLock((ECMutex *)
                     (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0xe0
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
  if (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._220_4_ == 0) {
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
          "ECSDKFrameContext::getInstance()->mToolKitListener","onCarHardwarePermissionStateChanged"
         );
    ECMutex::shareUnlock
              ((ECMutex *)
               (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0xe0));
  }
  else {
    iVar1 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    pcVar3 = *(code **)(**(int **)(iVar1 + 0xdc) + 0x20);
    if (pcVar3 != IECToolKitListener::onCarHardwarePermissionStateChanged) {
      (*pcVar3)(*(int **)(iVar1 + 0xdc),&local_34);
    }
    ECMutex::shareUnlock
              ((ECMutex *)
               (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0xe0));
  }
  if (local_30 != local_28) {
    operator_delete(local_30);
  }
  return;
}
