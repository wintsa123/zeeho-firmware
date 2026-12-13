// 功能：通过过程链接表转发对 CarbitECSDK::ECContext::init 的调用。
// 名称：init
// 地址：0xe4320
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall
CarbitECSDK::ECContext::init
          (ECContext *this,ECAuthentication *param_1,ECCarDescription *param_2,ECOptions *param_3)

{
  init(this,param_1,param_2,param_3);
  return;
}
