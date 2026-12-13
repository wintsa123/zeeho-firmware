// 功能：功能未能确认；可见对 ECContext::isUsbmuxdExisted 的调用。
// 名称：isUsbmuxdExisted
// 地址：0xf2148
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::isUsbmuxdExisted() */

void CarbitECSDK::ECSDKImp::isUsbmuxdExisted(void)

{
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  ECContext::isUsbmuxdExisted(Singleton<CarbitECSDK::ECContext>::sInstance);
  return;
}
