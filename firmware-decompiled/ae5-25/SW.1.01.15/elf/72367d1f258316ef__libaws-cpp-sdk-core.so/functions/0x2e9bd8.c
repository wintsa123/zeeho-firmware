// 功能：通过过程链接表转发对 std::less::operator() 的调用。
// 名称：operator()
// 地址：0x2e9bd8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::less<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>::
operator()(less<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>
           *this,basic_string *param_1,basic_string *param_2)

{
  operator()(this,param_1,param_2);
  return;
}
