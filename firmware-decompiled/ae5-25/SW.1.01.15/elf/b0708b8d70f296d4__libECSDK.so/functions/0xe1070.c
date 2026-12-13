// 功能：通过过程链接表转发对 CarbitECSDK::Base64::Encode 的调用。
// 名称：Encode
// 地址：0xe1070
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall
CarbitECSDK::Base64::Encode(Base64 *this,uchar *param_1,uint param_2,uchar *param_3,uint *param_4)

{
  Encode(this,param_1,param_2,param_3,param_4);
  return;
}
