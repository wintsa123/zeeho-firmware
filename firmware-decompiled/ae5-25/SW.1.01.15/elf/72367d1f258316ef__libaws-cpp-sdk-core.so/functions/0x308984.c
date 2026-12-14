// 功能：经 GOT 槽 0x66d48c 转发到 函数对象的调用运算符，本件的实现位于 0x3a9520，实际绑定由动态链接器决定。
// 名称：operator()
// 地址：0x308984
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Config::ConfigFileProfileFSM::
FlushSection(Aws::Config::ConfigFileProfileFSM::State,std::__cxx11::string_const&,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>&)
::{lambda(char_const*)#1}::operator()(_lambda_char_const___1_ *this,char *param_1)

{
  operator()(this,param_1);
  return;
}
