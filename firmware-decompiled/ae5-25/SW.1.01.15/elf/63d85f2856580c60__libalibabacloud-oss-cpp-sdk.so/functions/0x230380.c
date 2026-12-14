// 功能：实现 __compile_nfa<std::__cxx11::regex_traits<char>,char_const*>：处理相关业务逻辑；调用 std::__detail::__compile_nfa<std::__cxx11::regex_traits<char>, char const*>、std::__detail::__compile_nfa<std::__cxx11::regex_traits<char>,char_const*>、__addressof<char_const>、_Compil…
// 名称：__compile_nfa<std::__cxx11::regex_traits<char>,char_const*>
// 地址：0x230380
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::__detail::__is_contiguous_iter<char const*>::value,
   std::shared_ptr<std::__detail::_NFA<std::__cxx11::regex_traits<char> > const> >::type
   std::__detail::__compile_nfa<std::__cxx11::regex_traits<char>, char const*>(char const*, char
   const*, std::__cxx11::regex_traits<char>::locale_type const&,
   std::regex_constants::syntax_option_type) */

__detail * __thiscall
std::__detail::__compile_nfa<std::__cxx11::regex_traits<char>,char_const*>
          (__detail *this,char *param_1,int param_2,undefined4 param_3,undefined4 param_5)

{
  _Compiler<std::__cxx11::regex_traits<char>> a_Stack_12c [276];
  char *local_18;
  int local_14;

  local_14 = param_2 - (int)param_1;
  if (local_14 == 0) {
    local_18 = (char *)0x0;
  }
  else {
    local_18 = __addressof<char_const>(param_1);
  }
  _Compiler<std::__cxx11::regex_traits<char>>::_Compiler
            (a_Stack_12c,local_18,local_18 + local_14,param_3,param_5);
  _Compiler<std::__cxx11::regex_traits<char>>::_M_get_nfa();
  _Compiler<std::__cxx11::regex_traits<char>>::~_Compiler(a_Stack_12c);
  return this;
}
