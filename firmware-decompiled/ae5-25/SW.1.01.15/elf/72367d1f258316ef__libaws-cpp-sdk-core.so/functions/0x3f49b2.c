// 功能：调用 std::_Any_data::_M_access 并返回其结果。
// 名称：(*const&std::_Any_data::_M_access<Aws::Crt::basic_string_view<char,std::char_traits<char>>(*)(aws_string_const*)>()const)
// 地址：0x3f49b2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::basic_string_view<char, std::char_traits<char> > (*
   const&std::_Any_data::_M_access<Aws::Crt::basic_string_view<char, std::char_traits<char> >
   (*)(aws_string const*)>() const)(aws_string const*) */

undefined4
__const_std___Any_data___M_access<Aws::Crt::basic_string_view<char,std::char_traits<char>>(*)(aws_string_const*)>__const_
          (aws_string *param_1)

{
  undefined4 uVar1;

  uVar1 = std::_Any_data::_M_access((_Any_data *)param_1);
  return uVar1;
}
