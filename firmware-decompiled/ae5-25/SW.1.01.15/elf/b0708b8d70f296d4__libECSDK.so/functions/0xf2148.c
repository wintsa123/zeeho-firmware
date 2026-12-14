// 功能：实现 isUsbmuxdExisted：检查条件或比较数据并返回判断结果；调用 CarbitECSDK::ECSDKImp::isUsbmuxdExisted、ECContext::isUsbmuxdExisted，返回处理结果。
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
