// 功能：当前实现仅执行 Thumb BX LR，直接返回，未见业务操作。伪代码返回值的类型与含义待核。
// 名称：onVirtualInstStateChanged
// 地址：0xebe90
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::IECCallback::onVirtualInstStateChanged(CarbitECSDK::ECVirtualInstStateData const&)
    */

ECVirtualInstStateData *
CarbitECSDK::IECCallback::onVirtualInstStateChanged(ECVirtualInstStateData *param_1)

{
  return param_1;
}
