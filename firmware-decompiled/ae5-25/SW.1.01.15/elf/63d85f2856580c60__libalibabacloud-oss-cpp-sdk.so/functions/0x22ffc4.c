// 功能：构造 basic_regex 对象。
// 名称：basic_regex<char_const*>
// 地址：0x22ffc4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::basic_regex<char, std::__cxx11::regex_traits<char> >::basic_regex<char const*>(char
   const*, char const*, std::locale, std::regex_constants::syntax_option_type) */

basic_regex<char,std::__cxx11::regex_traits<char>> * __thiscall
std::__cxx11::basic_regex<char,std::__cxx11::regex_traits<char>>::basic_regex<char_const*>
          (basic_regex<char,std::__cxx11::regex_traits<char>> *this,char *param_1,char *param_2,
          locale *param_4,undefined4 param_5)

{
  type *ptVar1;
  type *ptVar2;
  undefined4 uVar3;
  char *local_1c;
  char *local_18;
  basic_regex<char,std::__cxx11::regex_traits<char>> *local_14;

  *(undefined4 *)this = param_5;
  local_1c = param_2;
  local_18 = param_1;
  local_14 = this;
  ptVar1 = move<std::locale&>(param_4);
  std::locale::locale(this + 4,ptVar1);
  ptVar2 = move<char_const*&>(&local_18);
  uVar3 = *(undefined4 *)ptVar2;
  ptVar2 = move<char_const*&>(&local_1c);
  __detail::__compile_nfa<std::__cxx11::regex_traits<char>,char_const*>
            ((__detail *)(local_14 + 8),uVar3,*(undefined4 *)ptVar2,local_14 + 4,
             *(undefined4 *)local_14);
  return local_14;
}
