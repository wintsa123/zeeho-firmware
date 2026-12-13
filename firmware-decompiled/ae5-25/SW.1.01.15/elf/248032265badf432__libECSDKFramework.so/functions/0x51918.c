// 功能：ECSDKAudioManagerImpl：设置 AudioCacheTime。
// 名称：setAudioCacheTime
// 地址：0x51918
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0005197a) */
/* ECSDKFrameWork::ECSDKAudioManagerImpl::setAudioCacheTime(unsigned int) */

void __thiscall
ECSDKFrameWork::ECSDKAudioManagerImpl::setAudioCacheTime(ECSDKAudioManagerImpl *this,uint param_1)

{
  int iVar1;
  uint uVar2;

  uVar2 = param_1;
  ecLog(0x10,2,&DAT_0007eac4,"[ECSDKAudioManagerImpl]:setAudioCacheTime = %u",param_1);
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x88));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (this[0xa0] == (ECSDKAudioManagerImpl)0x0) {
    ecLog(0x10,4,"ERROR","[ECSDKAudioManagerImpl]:setAudioCacheTime no initialized",uVar2);
  }
  else {
    ECAudioPlayManage::setAudioCacheTime(*(ECAudioPlayManage **)(this + 0xf4),param_1);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x88));
  return;
}
