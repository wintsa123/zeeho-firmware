// 功能：ECCallback：处理 PhoneAudioStop 事件。
// 名称：onPhoneAudioStop
// 地址：0x430b8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECCallback::onPhoneAudioStop(CarbitECSDK::ECAudioType) */

void __thiscall ECSDKFrameWork::ECCallback::onPhoneAudioStop(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;

  piVar1 = (int *)ECSDKAudioManager::getInstance();
                    /* WARNING: Could not recover jumptable at 0x000430ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x34))(piVar1,param_2);
  return;
}
