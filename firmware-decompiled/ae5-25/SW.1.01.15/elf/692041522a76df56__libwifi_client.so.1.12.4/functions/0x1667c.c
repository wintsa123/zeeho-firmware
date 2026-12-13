// 功能：构造 SupplicantApConfig 对象。
// 名称：SupplicantApConfig
// 地址：0x1667c
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* network::SupplicantApConfig::SupplicantApConfig(network::SupplicantApConfig const&) */

SupplicantApConfig * __thiscall
network::SupplicantApConfig::SupplicantApConfig
          (SupplicantApConfig *this,SupplicantApConfig *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  std::__cxx11::string::string((string *)(this + 0x18),(string *)(param_1 + 0x18));
  std::__cxx11::string::string((string *)(this + 0x30),(string *)(param_1 + 0x30));
  std::__cxx11::string::string((string *)(this + 0x48),(string *)(param_1 + 0x48));
  return this;
}
