// 功能：通过过程链接表转发对 std::_Rb_tree::erase 的调用。
// 名称：erase
// 地址：0xdfd98
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Rb_tree<CarbitECSDK::ECDelayEvent*,CarbitECSDK::ECDelayEvent*,std::_Identity<CarbitECSDK::ECDelayEvent*>,std::less<CarbitECSDK::ECDelayEvent*>,std::allocator<CarbitECSDK::ECDelayEvent*>>
::erase(_Rb_tree<CarbitECSDK::ECDelayEvent*,CarbitECSDK::ECDelayEvent*,std::_Identity<CarbitECSDK::ECDelayEvent*>,std::less<CarbitECSDK::ECDelayEvent*>,std::allocator<CarbitECSDK::ECDelayEvent*>>
        *this,ECDelayEvent **param_1)

{
  erase(this,param_1);
  return;
}
