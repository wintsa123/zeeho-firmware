// 功能：构造 Credentials 对象。
// 名称：Credentials
// 地址：0x19f4ea
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Credentials::Credentials(std::__cxx11::string const&, std::__cxx11::string
   const&, std::__cxx11::string const&) */

Credentials * __thiscall
AlibabaCloud::OSS::Credentials::Credentials
          (Credentials *this,string *param_1,string *param_2,string *param_3)

{
  std::__cxx11::string::string((string *)this,param_1);
  std::__cxx11::string::string((string *)(this + 0x18),param_2);
  std::__cxx11::string::string((string *)(this + 0x30),param_3);
  return this;
}
