// 功能：功能未能确认；可见对 std::__cxx11::string::size、std::__cxx11::string::append 的调用。
// 名称：AddQueryStringParameter
// 地址：0x3240c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::URI::AddQueryStringParameter(char const*, std::__cxx11::string const&) */

void Aws::Http::URI::AddQueryStringParameter(char *param_1,string *param_2)

{
  int iVar1;
  char *pcVar2;
  string asStack_70 [24];
  string asStack_58 [24];
  StringUtils aSStack_40 [24];
  StringUtils aSStack_28 [28];

  iVar1 = std::__cxx11::string::size();
  if (iVar1 == 0) {
    std::__cxx11::string::append(param_1 + 0x30);
  }
  else {
    std::__cxx11::string::append(param_1 + 0x30);
  }
  Utils::StringUtils::URLEncode_abi_cxx11_(aSStack_40,(char *)param_2);
  std::operator+(asStack_58,(char *)aSStack_40);
  pcVar2 = (char *)std::__cxx11::string::c_str();
  Utils::StringUtils::URLEncode_abi_cxx11_(aSStack_28,pcVar2);
  std::operator+(asStack_70,asStack_58);
  std::__cxx11::string::append((string *)(param_1 + 0x30));
  std::__cxx11::string::~string(asStack_70);
  std::__cxx11::string::~string((string *)aSStack_28);
  std::__cxx11::string::~string(asStack_58);
  std::__cxx11::string::~string((string *)aSStack_40);
  return;
}
