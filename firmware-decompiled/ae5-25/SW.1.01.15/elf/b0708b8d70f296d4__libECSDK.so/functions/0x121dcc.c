// 功能：当前实现仅执行 Thumb BX LR，直接返回，未见业务操作。伪代码返回值的类型与含义待核。
// 名称：onTimeout
// 地址：0x121dcc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECCustomProtocol::ICustomDataResponse::onTimeout(unsigned int) */

uint CarbitECSDK::ECCustomProtocol::ICustomDataResponse::onTimeout(uint param_1)

{
  return param_1;
}
