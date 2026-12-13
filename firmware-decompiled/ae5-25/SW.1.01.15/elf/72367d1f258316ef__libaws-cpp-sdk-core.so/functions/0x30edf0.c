// 功能：通过过程链接表转发对 (*const&std::_Any_data::_M_access()const) 的调用。
// 名称：(*const&std::_Any_data::_M_access<Aws::Crt::basic_string_view<char,std::char_traits<char>>(*)(aws_string_const*)>()const)
// 地址：0x30edf0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __const_std___Any_data___M_access<Aws::Crt::basic_string_view<char,std::char_traits<char>>(*)(aws_string_const*)>__const_
               (aws_string *param_1)

{
  __const_std___Any_data___M_access<Aws::Crt::basic_string_view<char,std::char_traits<char>>(*)(aws_string_const*)>__const_
            (param_1);
  return;
}
