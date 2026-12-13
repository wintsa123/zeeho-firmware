// 功能：功能未能确认；可见对 std::__cxx11::string::_M_replace 的调用。
// 名称：enum2String[abi:cxx11]
// 地址：0x143a80
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Util::enum2String[abi:cxx11](CarbitECSDK::ECAudioChannelType) */

Util * __thiscall CarbitECSDK::Util::enum2String_abi_cxx11_(Util *this,int param_2)

{
  *(Util **)this = this + 8;
  FUN_00142554(this,"");
  if (param_2 == 1) {
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_AUDIO_CHANNEL_MONO",0x15);
    return this;
  }
  if (param_2 == 2) {
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_ADUIO_CHANNEL_STEREO",0x17);
  }
  return this;
}
