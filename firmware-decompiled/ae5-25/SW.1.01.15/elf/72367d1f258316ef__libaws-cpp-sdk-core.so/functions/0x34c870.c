// 功能：StringUtils::ConvertToBool(const char*)：空指针返回 false，否则转小写后等于 "true" 或 "1" 即判为 true。
// 名称：ConvertToBool
// 地址：0x34c870
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::StringUtils::ConvertToBool(char const*) */

undefined1 Aws::Utils::StringUtils::ConvertToBool(char *param_1)

{
  bool bVar1;
  undefined1 uVar2;
  StringUtils aSStack_28 [28];

  if (param_1 == (char *)0x0) {
    uVar2 = 0;
  }
  else {
    ToLower_abi_cxx11_(aSStack_28,param_1);
    bVar1 = std::operator==((string *)aSStack_28,"true");
    if ((bVar1) || (bVar1 = std::operator==((string *)aSStack_28,"1"), bVar1)) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
    std::__cxx11::string::~string((string *)aSStack_28);
  }
  return uVar2;
}
