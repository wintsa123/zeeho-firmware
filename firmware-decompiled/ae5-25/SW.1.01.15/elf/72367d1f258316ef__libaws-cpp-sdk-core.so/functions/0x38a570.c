// 功能：功能未能确认；可见对 Utils::StringUtils::ToLower_abi_cxx11_、std::__cxx11::string::c_str 的调用。
// 名称：SetHeaderValue
// 地址：0x38a570
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::Standard::StandardHttpRequest::SetHeaderValue(char const*, std::__cxx11::string
   const&) */

void Aws::Http::Standard::StandardHttpRequest::SetHeaderValue(char *param_1,string *param_2)

{
  string *this;
  char *pcVar1;
  StringUtils aSStack_40 [24];
  StringUtils aSStack_28 [28];

  Utils::StringUtils::ToLower_abi_cxx11_(aSStack_40,(char *)param_2);
  this = (string *)
         std::
         map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         ::operator[]((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)(param_1 + 0x118),(string *)aSStack_40);
  pcVar1 = (char *)std::__cxx11::string::c_str();
  Utils::StringUtils::Trim_abi_cxx11_(aSStack_28,pcVar1);
  std::__cxx11::string::operator=(this,(string *)aSStack_28);
  std::__cxx11::string::~string((string *)aSStack_28);
  std::__cxx11::string::~string((string *)aSStack_40);
  return;
}
