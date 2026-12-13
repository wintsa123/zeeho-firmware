// 功能：ECSDKAudioManagerImpl：启用 AudioDelay。
// 名称：enableAudioDelay
// 地址：0x519a8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00051a12) */
/* ECSDKFrameWork::ECSDKAudioManagerImpl::enableAudioDelay(bool, unsigned int) */

void __thiscall
ECSDKFrameWork::ECSDKAudioManagerImpl::enableAudioDelay
          (ECSDKAudioManagerImpl *this,bool param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = (uint)param_1;
  uVar3 = param_2;
  ecLog(0x10,2,&DAT_0007eac4,"[ECSDKAudioManagerImpl]:enableAudioDelay = %d, additionTime = %u",
        uVar2,param_2);
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x88));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (this[0xa0] == (ECSDKAudioManagerImpl)0x0) {
    ecLog(0x10,4,"ERROR","[ECSDKAudioManagerImpl]:enableAudioDelay no initialized",uVar2,uVar3);
  }
  else {
    ECAudioPlayManage::enableAudioDelay(*(ECAudioPlayManage **)(this + 0xf4),param_1,param_2);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x88));
  return;
}
