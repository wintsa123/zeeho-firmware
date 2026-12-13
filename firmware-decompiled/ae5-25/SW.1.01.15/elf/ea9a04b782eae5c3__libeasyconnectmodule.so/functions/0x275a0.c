// 功能：当前实现仅执行 Thumb BX LR，直接返回，未见业务操作。伪代码返回值的类型与含义待核。
// 名称：onPhoneNotification
// 地址：0x275a0
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::IECAPPManagerListener::onPhoneNotification(ECSDKFrameWork::ECPhoneNotification
   const&) */

ECPhoneNotification *
ECSDKFrameWork::IECAPPManagerListener::onPhoneNotification(ECPhoneNotification *param_1)

{
  return param_1;
}
