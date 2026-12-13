// 功能：当前实现仅执行 Thumb BX LR，直接返回，未见业务操作。伪代码返回值的类型与含义待核。
// 名称：onCarCmdNotified
// 地址：0x4a470
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::IECAPPManagerListener::onCarCmdNotified(ECSDKFrameWork::ECCarCmd const&) */

ECCarCmd * ECSDKFrameWork::IECAPPManagerListener::onCarCmdNotified(ECCarCmd *param_1)

{
  return param_1;
}
