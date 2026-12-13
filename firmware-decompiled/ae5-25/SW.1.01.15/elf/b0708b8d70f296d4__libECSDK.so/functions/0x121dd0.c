// 功能：当前实现仅执行 Thumb BX LR，直接返回，未见业务操作。伪代码返回值的类型与含义待核。
// 名称：onReceive
// 地址：0x121dd0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECCustomProtocol::ICustomDataReceiver::onReceive(CarbitECSDK::ECCustomProtocol::ECCustomData
   const&) */

ECCustomData * CarbitECSDK::ECCustomProtocol::ICustomDataReceiver::onReceive(ECCustomData *param_1)

{
  return param_1;
}
