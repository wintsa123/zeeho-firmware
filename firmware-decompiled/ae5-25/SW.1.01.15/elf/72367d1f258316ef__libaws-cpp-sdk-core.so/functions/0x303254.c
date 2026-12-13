// 功能：通过过程链接表转发对 std::function::operator() 的调用。
// 名称：operator()
// 地址：0x303254
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::function<std::__cxx11::string_const&(Aws::Config::Profile::SsoSession_const&)>::operator()
          (function<std::__cxx11::string_const&(Aws::Config::Profile::SsoSession_const&)> *this,
          SsoSession *param_1)

{
  operator()(this,param_1);
  return;
}
