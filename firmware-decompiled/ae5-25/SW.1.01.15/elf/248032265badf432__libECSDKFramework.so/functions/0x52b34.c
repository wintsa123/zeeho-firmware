// 功能：ECSDKAudioManagerImpl：处理 DisableSystemAudio。
// 名称：handleDisableSystemAudio
// 地址：0x52b34
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKAudioManagerImpl::handleDisableSystemAudio(std::shared_ptr<AEvent> const&)
    */

undefined4 ECSDKFrameWork::ECSDKAudioManagerImpl::handleDisableSystemAudio(shared_ptr *param_1)

{
  int *piVar1;

  piVar1 = (int *)CarbitECSDK::ECSDK::getInstance();
  (**(code **)(*piVar1 + 0xd0))();
  ecLog(0x10,1,"DEBUG",
        "[ECSDKAudioManagerImpl]:handleDisableSystemAudio download system audio successfully");
  return 0;
}
