// 功能：ECSDKAudioManagerImpl：停止 ListeningRecorderData。
// 名称：stopListeningRecorderData
// 地址：0x518a4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000518f6) */
/* ECSDKFrameWork::ECSDKAudioManagerImpl::stopListeningRecorderData() */

void __thiscall
ECSDKFrameWork::ECSDKAudioManagerImpl::stopListeningRecorderData(ECSDKAudioManagerImpl *this)

{
  int iVar1;

  ecLog(0x10,1,"DEBUG","[ECSDKAudioManagerImpl]:stopListeninggRecorderData begin");
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0xa8));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  this[0xf0] = (ECSDKAudioManagerImpl)0x0;
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0xa8));
  std::condition_variable::notify_all();
  ecLog(0x10,1,"DEBUG","[ECSDKAudioManagerImpl]:stopListeninggRecorderData end");
  return;
}
