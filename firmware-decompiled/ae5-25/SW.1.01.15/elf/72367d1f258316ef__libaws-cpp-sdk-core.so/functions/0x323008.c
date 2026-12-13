// 功能：功能未能确认；可见对 Utils::StringUtils::Trim_abi_cxx11_、std::__cxx11::string::c_str 的调用。
// 名称：FromString
// 地址：0x323008
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::SchemeMapper::FromString(char const*) */

undefined4 Aws::Http::SchemeMapper::FromString(char *param_1)

{
  bool bVar1;
  char *pcVar2;
  undefined4 uVar3;
  StringUtils aSStack_40 [24];
  StringUtils aSStack_28 [28];

  Utils::StringUtils::Trim_abi_cxx11_(aSStack_28,param_1);
  pcVar2 = (char *)std::__cxx11::string::c_str();
  Utils::StringUtils::ToLower_abi_cxx11_(aSStack_40,pcVar2);
  bVar1 = std::operator==((string *)aSStack_40,"http");
  if (bVar1) {
    uVar3 = 0;
  }
  else {
    bVar1 = std::operator==((string *)aSStack_40,"https");
    if (bVar1) {
      uVar3 = 1;
    }
    else {
      uVar3 = 1;
    }
  }
  std::__cxx11::string::~string((string *)aSStack_40);
  std::__cxx11::string::~string((string *)aSStack_28);
  return uVar3;
}
