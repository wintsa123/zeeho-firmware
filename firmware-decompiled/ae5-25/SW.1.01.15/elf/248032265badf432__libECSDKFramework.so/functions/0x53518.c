// 功能：功能未能确认；可见对 ecLog、std::__throw_system_error 的调用。
// 名称：uploadRecorderData
// 地址：0x53518
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKAudioManagerImpl::uploadRecorderData() */

void __thiscall
ECSDKFrameWork::ECSDKAudioManagerImpl::uploadRecorderData(ECSDKAudioManagerImpl *this)

{
  ECSDKAudioManagerImpl EVar1;
  pthread_mutex_t *__mutex;
  int iVar2;
  int *piVar3;
  undefined1 *local_40;
  int local_3c;
  undefined1 local_38 [20];

  ecLog(0x10,1,"DEBUG","[ECSDKAudioManagerImpl]:uploadRecorderData begin");
  local_3c = 0;
  local_38[0] = 0;
  local_40 = local_38;
LAB_00053554:
  EVar1 = this[0xf1];
  do {
    if (EVar1 != (ECSDKAudioManagerImpl)0x0) {
      if (local_40 != local_38) {
        operator_delete(local_40);
      }
      return;
    }
    __mutex = (pthread_mutex_t *)(this + 0xa8);
    iVar2 = pthread_mutex_lock(__mutex);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar2);
    }
    if ((this[0xf0] == (ECSDKAudioManagerImpl)0x0) && (this[0xf1] == (ECSDKAudioManagerImpl)0x0)) {
      do {
        std::condition_variable::wait((unique_lock *)(this + 0xc0));
        if (this[0xf0] != (ECSDKAudioManagerImpl)0x0) break;
      } while (this[0xf1] == (ECSDKAudioManagerImpl)0x0);
    }
    local_3c = 0;
    *local_40 = 0;
    DataMemoryBarrier(0x1b);
    if ((-1 < (int)((uint)(byte)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                instance << 0x1f)) &&
       (iVar2 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                     instance), iVar2 != 0)) {
      ECSDKFrameContext::ECSDKFrameContext
                ((ECSDKFrameContext *)
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __aeabi_atexit(ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                     ECSDKFrameContext::~ECSDKFrameContext,&DAT_000a3e68);
    }
    ECMutex::shareLock((ECMutex *)
                       (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance +
                       0x98));
    DataMemoryBarrier(0x1b);
    if ((-1 < (int)((uint)(byte)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                instance << 0x1f)) &&
       (iVar2 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                     instance), iVar2 != 0)) {
      ECSDKFrameContext::ECSDKFrameContext
                ((ECSDKFrameContext *)
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __aeabi_atexit(ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                     ECSDKFrameContext::~ECSDKFrameContext,&DAT_000a3e68);
    }
    if (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._148_4_ == 0) {
      ecLog(0x10,1,"DEBUG",
            "[ECSDKAudioManagerImpl]:uploadRecorderData mAudioRecorderObj object is null");
      goto LAB_000536fe;
    }
    DataMemoryBarrier(0x1b);
    if ((-1 < (int)((uint)(byte)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                instance << 0x1f)) &&
       (iVar2 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                     instance), iVar2 != 0)) {
      ECSDKFrameContext::ECSDKFrameContext
                ((ECSDKFrameContext *)
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __aeabi_atexit(ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                     ECSDKFrameContext::~ECSDKFrameContext,&DAT_000a3e68);
    }
    iVar2 = (**(code **)(*(int *)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                 instance._148_4_ + 0xc))
                      (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance.
                       _148_4_,&local_40);
    if (iVar2 != 0) break;
    ECMutex::shareUnlock
              ((ECMutex *)
               (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x98));
    if (local_3c == 0) {
      ecLog(0x10,3,&DAT_0007d1e0,"[ECSDKAudioManagerImpl]:uploadRecorderData data size: 0");
    }
    else {
      piVar3 = (int *)CarbitECSDK::ECSDK::getInstance();
      (**(code **)(*piVar3 + 0x6c))(piVar3,local_40,local_3c);
    }
    if (__mutex != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(__mutex);
    }
    usleep(50000);
    EVar1 = this[0xf1];
  } while( true );
  ecLog(0x10,4,"ERROR","[ECSDKAudioManagerImpl]:uploadRecorderData record error:%d",iVar2);
LAB_000536fe:
  this[0xf0] = (ECSDKAudioManagerImpl)0x0;
  ECMutex::shareUnlock
            ((ECMutex *)
             (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x98));
  if (__mutex != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(__mutex);
  }
  goto LAB_00053554;
}
