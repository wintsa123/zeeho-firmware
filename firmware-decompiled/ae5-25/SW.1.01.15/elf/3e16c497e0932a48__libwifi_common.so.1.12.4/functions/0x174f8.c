// 功能：构造 SupplicantApConfig 对象。
// 名称：SupplicantApConfig
// 地址：0x174f8
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

/* network::SupplicantApConfig::SupplicantApConfig() */

SupplicantApConfig * __thiscall
network::SupplicantApConfig::SupplicantApConfig(SupplicantApConfig *this)

{
  *(SupplicantApConfig **)this = this + 8;
  *(SupplicantApConfig **)(this + 0x18) = this + 0x20;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 4) = 0;
  this[8] = (SupplicantApConfig)0x0;
  *(SupplicantApConfig **)(this + 0x30) = this + 0x38;
  *(undefined4 *)(this + 0x34) = 0;
  this[0x20] = (SupplicantApConfig)0x0;
  this[0x38] = (SupplicantApConfig)0x0;
  *(SupplicantApConfig **)(this + 0x48) = this + 0x50;
  *(undefined4 *)(this + 0x4c) = 0;
  this[0x50] = (SupplicantApConfig)0x0;
  std::__cxx11::string::operator=((string *)this,".");
  std::__cxx11::string::operator=((string *)(this + 0x18),".");
  std::__cxx11::string::operator=((string *)(this + 0x30),".");
  std::__cxx11::string::operator=((string *)(this + 0x48),"open");
  return this;
}
