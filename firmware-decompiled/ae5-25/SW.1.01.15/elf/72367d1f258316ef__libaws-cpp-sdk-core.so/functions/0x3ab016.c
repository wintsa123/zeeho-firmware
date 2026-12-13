// 功能：功能未能确认；可见对 Reset 的调用。
// 名称：SetInternedStr
// 地址：0x3ab016
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::StrPair::SetInternedStr(char const*) */

void __thiscall Aws::External::tinyxml2::StrPair::SetInternedStr(StrPair *this,char *param_1)

{
  Reset(this);
  *(char **)(this + 4) = param_1;
  return;
}
