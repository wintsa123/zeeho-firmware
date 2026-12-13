// 功能：ECCallback：处理 PhoneAudioInterrupt 事件。
// 名称：onPhoneAudioInterrupt
// 地址：0x430cc
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECCallback::onPhoneAudioInterrupt(CarbitECSDK::ECAudioType) */

void __thiscall
ECSDKFrameWork::ECCallback::onPhoneAudioInterrupt(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;

  piVar1 = (int *)ECSDKAudioManager::getInstance();
                    /* WARNING: Could not recover jumptable at 0x000430de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x38))(piVar1,param_2);
  return;
}
