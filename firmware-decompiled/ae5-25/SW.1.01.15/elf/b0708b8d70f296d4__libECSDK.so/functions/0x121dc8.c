// 功能：当前实现仅执行 Thumb BX LR，直接返回，未见业务操作。伪代码返回值的类型与含义待核。
// 名称：onError
// 地址：0x121dc8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECCustomProtocol::ICustomDataResponse::onError(unsigned int, int, char const*) */

uint CarbitECSDK::ECCustomProtocol::ICustomDataResponse::onError
               (uint param_1,int param_2,char *param_3)

{
  return param_1;
}
