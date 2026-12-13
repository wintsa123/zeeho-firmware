// 功能：通过过程链接表转发对 std::pair::pair 的调用。
// 名称：pair<int_const&,0u>
// 地址：0x3061b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::pair<int_const,std::__cxx11::string>::pair<int_const&,0u>(void)

{
  pair<int_const&,0u>();
  return;
}
