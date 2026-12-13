// 功能：构造 ECConfig 对象。
// 名称：ECConfig
// 地址：0x11a14c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECContext::ECConfig::ECConfig() */

ECConfig * __thiscall CarbitECSDK::ECContext::ECConfig::ECConfig(ECConfig *this)

{
  *(undefined4 *)this = 0xffffffff;
  *(ECConfig **)(this + 0x14) = this + 0x1c;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  FUN_0011a0e8((string *)(this + 0x14),"");
  *(ECConfig **)(this + 0x2c) = this + 0x34;
  FUN_0011a0e8((string *)(this + 0x2c),"");
  *(ECConfig **)(this + 0x44) = this + 0x4c;
  FUN_0011a0e8((string *)(this + 0x44),"");
  *(ECConfig **)(this + 0x5c) = this + 100;
  FUN_0011a0e8((string *)(this + 0x5c),"");
  *(ECConfig **)(this + 0x74) = this + 0x7c;
  FUN_0011a0e8(this + 0x74,"");
  *(ECConfig **)(this + 0x8c) = this + 0x94;
  FUN_0011a0e8((string *)(this + 0x8c),"");
  *(ECConfig **)(this + 0xa4) = this + 0xac;
  FUN_0011a0e8((string *)(this + 0xa4),"");
  *(ECConfig **)(this + 0xbc) = this + 0xc4;
  FUN_0011a0e8((string *)(this + 0xbc),"");
  *(ECConfig **)(this + 0xd4) = this + 0xdc;
  FUN_0011a0e8((string *)(this + 0xd4),"");
  *(ECConfig **)(this + 0xec) = this + 0xf4;
  FUN_0011a0e8(this + 0xec,"");
  *(ECConfig **)(this + 0x104) = this + 0x10c;
  FUN_0011a0e8(this + 0x104,"");
  *(ECConfig **)(this + 0x11c) = this + 0x124;
  *(undefined4 *)(this + 0x120) = 0;
  this[0x124] = (ECConfig)0x0;
  this[0x134] = (ECConfig)0x1;
  *(ECConfig **)(this + 0x138) = this + 0x140;
  FUN_0011a0e8(this + 0x138,"");
  this[0x151] = (ECConfig)0x0;
  this[0x152] = (ECConfig)0x0;
  this[0x153] = (ECConfig)0x0;
  this[0x154] = (ECConfig)0x0;
  this[0x155] = (ECConfig)0x0;
  this[0x156] = (ECConfig)0x0;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 0x10) = 1;
  std::__cxx11::string::_M_replace((string *)(this + 0x14),0,*(uint *)(this + 0x18),"",0);
  std::__cxx11::string::_M_replace((string *)(this + 0x2c),0,*(uint *)(this + 0x30),"",0);
  std::__cxx11::string::_M_replace
            ((string *)(this + 0x44),0,*(uint *)(this + 0x48),"linux_no_package",0x10);
  std::__cxx11::string::_M_replace
            ((string *)(this + 0x5c),0,*(uint *)(this + 0x60),"linux_no_signature",0x12);
  std::__cxx11::string::_M_replace((string *)(this + 0x8c),0,*(uint *)(this + 0x90),"",0);
  std::__cxx11::string::_M_replace((string *)(this + 0xa4),0,*(uint *)(this + 0xa8),"",0);
  std::__cxx11::string::_M_replace((string *)(this + 0xbc),0,*(uint *)(this + 0xc0),"",0);
  std::__cxx11::string::_M_replace((string *)(this + 0xd4),0,*(uint *)(this + 0xd8),"",0);
  return this;
}
