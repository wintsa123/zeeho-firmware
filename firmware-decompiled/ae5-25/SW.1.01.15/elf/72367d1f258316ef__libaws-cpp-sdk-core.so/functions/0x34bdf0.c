// 功能：StringUtils::Split(const string&, char)：按给定分隔符把字符串切成 vector<string>，使用默认 SplitOptions。
// 名称：Split
// 地址：0x34bdf0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::StringUtils::Split(std::__cxx11::string const&, char) */

StringUtils * __thiscall
Aws::Utils::StringUtils::Split(StringUtils *this,string *param_1,char param_2)

{
  Split(this,param_1,param_2,0xffffffff,0);
  return this;
}
