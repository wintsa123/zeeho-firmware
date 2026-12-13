// 功能：ECSDKAudioManagerImpl：处理 DisablePhoneAppAudio。
// 名称：handleDisablePhoneAppAudio
// 地址：0x52ab4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKAudioManagerImpl::handleDisablePhoneAppAudio(std::shared_ptr<AEvent> const&)
    */

undefined4 ECSDKFrameWork::ECSDKAudioManagerImpl::handleDisablePhoneAppAudio(shared_ptr *param_1)

{
  int *piVar1;

  piVar1 = (int *)CarbitECSDK::ECSDK::getInstance();
  (**(code **)(*piVar1 + 200))();
  ecLog(0x10,1,"DEBUG",
        "[ECSDKAudioManagerImpl]:handleDisablePhoneAppAudio download app audio successfully");
  return 0;
}
