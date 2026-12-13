// 功能：功能未能确认；可见对 AppendToUserAgent、string 的调用。
// 名称：SetServiceClientName
// 地址：0x394428
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSClient::SetServiceClientName(std::__cxx11::string const&) */

void __thiscall Aws::Client::AWSClient::SetServiceClientName(AWSClient *this,string *param_1)

{
  type *ptVar1;
  string asStack_28 [28];

  ptVar1 = std::move<std::__cxx11::string_const&>(param_1);
  std::__cxx11::string::operator=((string *)(this + 0x7c),(string *)ptVar1);
  std::operator+((char *)asStack_28,(string *)&DAT_0058bc7c);
  AppendToUserAgent((string *)this);
  std::__cxx11::string::~string(asStack_28);
  return;
}
