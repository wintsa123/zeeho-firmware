// 功能：功能未能确认；可见对 CarbitECSDK::ECContext::getGlobalLoop 的调用。
// 名称：FUN_00172114
// 地址：0x172114
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_00172114(void)

{
  std::call_once<void(&)()>
            ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             CarbitECSDK::Singleton<CarbitECSDK::ECContext>::createInstance);
  CarbitECSDK::ECContext::getGlobalLoop(CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sInstance);
  return;
}
