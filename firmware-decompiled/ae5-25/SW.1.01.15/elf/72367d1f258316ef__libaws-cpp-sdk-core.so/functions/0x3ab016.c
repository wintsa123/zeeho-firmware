// 功能：设置驻留字符串指针：先 Reset 清空旧值，再仅保存字符串起始指针，视为无需释放。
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
