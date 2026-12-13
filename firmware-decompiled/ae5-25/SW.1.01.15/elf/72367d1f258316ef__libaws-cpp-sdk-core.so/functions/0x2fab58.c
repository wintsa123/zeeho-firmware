// 功能：通过过程链接表转发对 std::function::function 的调用。
// 名称：function<Aws::Crt::basic_string_view<char,std::char_traits<char>>(*)(aws_string_const*),void,void>
// 地址：0x2fab58
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::function<Aws::Crt::basic_string_view<char,std::char_traits<char>>(aws_string*)>::
function<Aws::Crt::basic_string_view<char,std::char_traits<char>>(*)(aws_string_const*),void,void>
          (function<Aws::Crt::basic_string_view<char,std::char_traits<char>>(aws_string*)> *this,
          _func_basic_string_view_aws_string_ptr *param_1)

{
  function<Aws::Crt::basic_string_view<char,std::char_traits<char>>(*)(aws_string_const*),void,void>
            (this,param_1);
  return;
}
