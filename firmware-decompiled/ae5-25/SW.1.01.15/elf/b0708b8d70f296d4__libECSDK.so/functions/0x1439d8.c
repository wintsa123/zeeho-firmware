// 功能：实现 enum2String[abi:cxx11]：处理相关业务逻辑；调用 CarbitECSDK::Util::enum2String_abi_cxx11_、FUN_00142554、std::__cxx11::string::_M_replace，使用字符串 "EC_AUDIO_TYPE_TTS"，按多分支选择处理路径，返回处理结果。
// 名称：enum2String[abi:cxx11]
// 地址：0x1439d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Util::enum2String[abi:cxx11](CarbitECSDK::ECAudioType) */

Util * __thiscall CarbitECSDK::Util::enum2String_abi_cxx11_(Util *this,undefined4 param_2)

{
  *(Util **)this = this + 8;
  FUN_00142554(this,"");
  switch(param_2) {
  case 1:
    std::__cxx11::string::_M_replace((string *)this,0,*(uint *)(this + 4),"EC_AUDIO_TYPE_TTS",0x11);
    return this;
  case 2:
    std::__cxx11::string::_M_replace((string *)this,0,*(uint *)(this + 4),"EC_AUDIO_TYPE_VR",0x10);
    return this;
  case 3:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_AUDIO_TYPE_TALKIE",0x14);
    break;
  case 4:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_AUDIO_TYPE_MUSIC",0x13);
    return this;
  }
  return this;
}
