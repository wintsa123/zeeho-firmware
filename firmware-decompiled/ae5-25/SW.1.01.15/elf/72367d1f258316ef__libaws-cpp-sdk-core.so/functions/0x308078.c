// 功能：通过过程链接表转发对 std::pair::pair 的调用。
// 名称：pair<std::__cxx11::string_const&,0u>
// 地址：0x308078
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>::
     pair<std::__cxx11::string_const&,0u>(void)

{
  pair<std::__cxx11::string_const&,0u>();
  return;
}
