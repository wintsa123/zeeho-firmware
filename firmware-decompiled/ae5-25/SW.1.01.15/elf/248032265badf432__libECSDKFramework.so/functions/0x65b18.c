// 功能：当前实现仅执行 Thumb BX LR，直接返回，未见业务操作。伪代码返回值的类型与含义待核。
// 名称：onQueryGPS
// 地址：0x65b18
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::IECToolKitListener::onQueryGPS(bool, ECSDKFrameWork::ECGPSInfo const&) */

bool ECSDKFrameWork::IECToolKitListener::onQueryGPS(bool param_1,ECGPSInfo *param_2)

{
  return param_1;
}
