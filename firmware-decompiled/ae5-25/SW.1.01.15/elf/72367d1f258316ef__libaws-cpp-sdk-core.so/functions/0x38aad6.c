// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、Utils::StringUtils::ToLower_abi_cxx11_ 的调用。
// 名称：AddHeader
// 地址：0x38aad6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::Standard::StandardHttpResponse::AddHeader(std::__cxx11::string const&,
   std::__cxx11::string&&) */

void __thiscall
Aws::Http::Standard::StandardHttpResponse::AddHeader
          (StandardHttpResponse *this,string *param_1,string *param_2)

{
  char *pcVar1;
  string asStack_30 [8];
  StringUtils aSStack_28 [28];

  pcVar1 = (char *)std::__cxx11::string::c_str();
  Utils::StringUtils::ToLower_abi_cxx11_(aSStack_28,pcVar1);
  std::move<std::__cxx11::string&>(param_2);
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::emplace<std::__cxx11::string,std::__cxx11::string>(asStack_30,(string *)(this + 0x30));
  std::__cxx11::string::~string((string *)aSStack_28);
  return;
}
