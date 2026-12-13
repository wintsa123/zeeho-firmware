// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、Utils::StringUtils::ToLower_abi_cxx11_ 的调用。
// 名称：SetAdditionalCustomHeaderValue
// 地址：0x315342
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonWebServiceRequest::SetAdditionalCustomHeaderValue(std::__cxx11::string const&,
   std::__cxx11::string const&) */

void Aws::AmazonWebServiceRequest::SetAdditionalCustomHeaderValue(string *param_1,string *param_2)

{
  char *pcVar1;
  string *this;
  StringUtils aSStack_40 [24];
  StringUtils aSStack_28 [28];

  pcVar1 = (char *)std::__cxx11::string::c_str();
  Utils::StringUtils::ToLower_abi_cxx11_(aSStack_40,pcVar1);
  this = (string *)
         std::
         map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         ::operator[]((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)(param_1 + 4),(string *)aSStack_40);
  pcVar1 = (char *)std::__cxx11::string::c_str();
  Utils::StringUtils::Trim_abi_cxx11_(aSStack_28,pcVar1);
  std::__cxx11::string::operator=(this,(string *)aSStack_28);
  std::__cxx11::string::~string((string *)aSStack_28);
  std::__cxx11::string::~string((string *)aSStack_40);
  return;
}
