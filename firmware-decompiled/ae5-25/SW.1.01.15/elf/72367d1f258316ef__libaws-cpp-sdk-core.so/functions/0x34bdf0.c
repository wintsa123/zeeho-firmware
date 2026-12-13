// 功能：功能未能确认；可见对 Split 的调用。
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
