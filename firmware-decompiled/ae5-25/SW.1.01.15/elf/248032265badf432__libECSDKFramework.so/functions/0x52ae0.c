// 功能：ECSDKAudioManagerImpl：处理 EnableSystemAudio。
// 名称：handleEnableSystemAudio
// 地址：0x52ae0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKAudioManagerImpl::handleEnableSystemAudio(std::shared_ptr<AEvent> const&) */

int ECSDKFrameWork::ECSDKAudioManagerImpl::handleEnableSystemAudio(shared_ptr *param_1)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)CarbitECSDK::ECSDK::getInstance();
  iVar2 = (**(code **)(*piVar1 + 0xcc))();
  if (iVar2 == 0) {
    ecLog(0x10,1,"DEBUG",
          "[ECSDKAudioManagerImpl]:handleEnableSystemAudio_enable download system audio successfully"
         );
    return 0;
  }
  ecLog(0x10,1,"DEBUG",
        "[ECSDKAudioManagerImpl]:handleEnableSystemAudio_failed to enable download system audio, return value: %d"
        ,iVar2);
  return iVar2;
}
