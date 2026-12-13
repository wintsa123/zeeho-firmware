// 功能：当前实现仅执行 Thumb BX LR，直接返回，未见业务操作。伪代码返回值的类型与含义待核。
// 名称：onPhoneAPInfo
// 地址：0x43000
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECCallback::onPhoneAPInfo(CarbitECSDK::EBTNetInfo const*) */

EBTNetInfo * ECSDKFrameWork::ECCallback::onPhoneAPInfo(EBTNetInfo *param_1)

{
  return param_1;
}
