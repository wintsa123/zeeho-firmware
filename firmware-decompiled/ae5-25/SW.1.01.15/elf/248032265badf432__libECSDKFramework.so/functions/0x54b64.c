// 功能：CallBackEventManager：处理 StartMirror。
// 名称：handleStartMirror
// 地址：0x54b64
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::CallBackEventManager::handleStartMirror(std::shared_ptr<AEvent>&) */

void __thiscall
ECSDKFrameWork::CallBackEventManager::handleStartMirror
          (CallBackEventManager *this,shared_ptr *param_1)

{
  int iVar1;
  int *piVar2;
  AEvent *this_00;
  int local_34;
  undefined1 *local_30 [2];
  undefined1 auStack_28 [20];

  this_00 = *(AEvent **)param_1;
  local_30[0] = auStack_28;
  FUN_00053e68((string *)local_30,"result","");
  iVar1 = AEvent::findInt32(this_00,(string *)local_30,&local_34);
  if (local_30[0] != auStack_28) {
    operator_delete(local_30[0]);
  }
  if (iVar1 == 0) {
    ecLog(0x10,4,"ERROR","[CallBackEventManager]:handleStartMirror_findInt32 failed");
  }
  piVar2 = (int *)ECSDKFramework::getInstance();
  (**(code **)(*piVar2 + 0x44))((string *)local_30);
  if (local_30[0]._0_1_ != (string)0x0) {
    if (*(int *)(this + 0x84) != 4) {
      ecLog(0x10,3,&DAT_0007d1e0,
            "[CallBackEventManager]:handleStartMirror result:%d, connect status is not succeed, no need report msg"
            ,local_34);
      return;
    }
    if (local_34 == 0) {
      *(undefined4 *)(this + 0x80) = 1;
    }
    else if (local_34 == -7) {
      if (*(int *)(this + 0x80) == 1) {
        ecLog(0x10,3,&DAT_0007d1e0,
              "[CallBackEventManager]:handleStartMirror_Operation result:%d, mirror is started, no need report msg"
              ,1);
        return;
      }
      *(undefined4 *)(this + 0x80) = 0;
    }
    else {
      *(undefined4 *)(this + 0x80) = 2;
    }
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
                       0x74));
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
    if (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._112_4_ == 0) {
      ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
            "ECSDKFrameContext::getInstance()->mMirrorManagerListener","onMirrorStatus");
      ECMutex::shareUnlock
                ((ECMutex *)
                 (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x74));
    }
    else {
      DataMemoryBarrier(0x1b);
      if ((-1 < (int)((uint)(byte)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                  instance << 0x1f)) &&
         (iVar1 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()
                                       ::instance), iVar1 != 0)) {
        ECSDKFrameContext::ECSDKFrameContext
                  ((ECSDKFrameContext *)
                   ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
        __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance
                           );
        __aeabi_atexit(ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                       ECSDKFrameContext::~ECSDKFrameContext,&DAT_000a3e68);
      }
      (*(code *)**(undefined4 **)
                  ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._112_4_)
                (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._112_4_,
                 *(undefined4 *)(this + 0x80));
      ECMutex::shareUnlock
                ((ECMutex *)
                 (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x74));
    }
    ecLog(0x10,2,&DAT_0007eac4,"[CallBackEventManager]:handleStartMirror_Operation result:%d",
          *(undefined4 *)(this + 0x80));
  }
  return;
}
