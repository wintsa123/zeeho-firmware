// 功能：通过过程链接表转发对 std::__cxx11::basic_string::_S_assign 的调用。
// 名称：_S_assign
// 地址：0x307910
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::_S_assign
               (char *param_1,uint param_2,char param_3)

{
  _S_assign(param_1,param_2,param_3);
  return;
}
