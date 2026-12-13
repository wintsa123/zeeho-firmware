// 功能：ECSDKAudioManagerImpl：启动 ListeningRecorderData。
// 名称：startListeningRecorderData
// 地址：0x537a8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKAudioManagerImpl::startListeningRecorderData() */

void __thiscall
ECSDKFrameWork::ECSDKAudioManagerImpl::startListeningRecorderData(ECSDKAudioManagerImpl *this)

{
  int iVar1;
  undefined4 *puVar2;
  int *local_24;
  pthread_mutex_t *local_20;
  char local_1c;

  ecLog(0x10,1,"DEBUG","[ECSDKAudioManagerImpl]:startListeningRecorderData begin");
  local_20 = (pthread_mutex_t *)(this + 0xa8);
  local_1c = 0;
  iVar1 = pthread_mutex_lock(local_20);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  local_1c = '\x01';
  if (this[0xf0] != (ECSDKAudioManagerImpl)0x0) {
    ecLog(0x10,3,&DAT_0007d1e0,
          "[ECSDKAudioManagerImpl]:startListeningRecorderData thread is listenning");
    if (local_1c == '\0') {
      return;
    }
    if (local_20 == (pthread_mutex_t *)0x0) {
      return;
    }
    pthread_mutex_unlock(local_20);
    return;
  }
  this[0xf0] = (ECSDKAudioManagerImpl)0x1;
  if (*(int *)(this + 0xa4) == 0) {
    puVar2 = operator_new(4);
    *puVar2 = 0;
    local_24 = operator_new(0x10);
    local_24[1] = (int)this;
    local_24[2] = 0x5c;
    *local_24 = (int)&PTR___State_impl_000a1d18;
    local_24[3] = 1;
    std::thread::_M_start_thread(puVar2,&local_24,pthread_create);
    if (local_24 != (int *)0x0) {
      (**(code **)(*local_24 + 4))();
    }
    *(undefined4 **)(this + 0xa4) = puVar2;
    if (local_1c == '\0') goto LAB_000537fc;
  }
  if (local_20 != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(local_20);
  }
LAB_000537fc:
  std::condition_variable::notify_all();
  ecLog(0x10,1,"DEBUG","[ECSDKAudioManagerImpl]:startListeningRecorderData end");
  return;
}
