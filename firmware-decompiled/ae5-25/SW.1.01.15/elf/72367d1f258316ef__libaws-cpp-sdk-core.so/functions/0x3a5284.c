// 功能：功能未能确认。
// 名称：SetToken
// 地址：0x3a5284
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::AWSBearerToken::SetToken(std::__cxx11::string const&) */

void __thiscall Aws::Auth::AWSBearerToken::SetToken(AWSBearerToken *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)this,param_1);
  return;
}
