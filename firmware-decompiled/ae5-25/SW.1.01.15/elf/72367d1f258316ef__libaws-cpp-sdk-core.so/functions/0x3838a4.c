// 功能：将调用转交给 Http::URI::SetQueryString。
// 名称：SetQueryString
// 地址：0x3838a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Endpoint::AWSEndpoint::SetQueryString(std::__cxx11::string const&) */

void __thiscall Aws::Endpoint::AWSEndpoint::SetQueryString(AWSEndpoint *this,string *param_1)

{
  Http::URI::SetQueryString((URI *)(this + 4),param_1);
  return;
}
