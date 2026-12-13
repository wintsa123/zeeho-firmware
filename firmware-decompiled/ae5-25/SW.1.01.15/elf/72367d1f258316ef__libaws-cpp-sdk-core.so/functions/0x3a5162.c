// 功能：构造 AWSBearerToken 对象。
// 名称：AWSBearerToken
// 地址：0x3a5162
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::AWSBearerToken::AWSBearerToken() */

AWSBearerToken * __thiscall Aws::Auth::AWSBearerToken::AWSBearerToken(AWSBearerToken *this)

{
  time_point<std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
  atStack_18 [12];

  std::__cxx11::string::string((string *)this);
  std::chrono::
  time_point<std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
  ::max(atStack_18);
  Utils::DateTime::DateTime((DateTime *)(this + 0x18),(time_point_conflict *)atStack_18);
  return this;
}
