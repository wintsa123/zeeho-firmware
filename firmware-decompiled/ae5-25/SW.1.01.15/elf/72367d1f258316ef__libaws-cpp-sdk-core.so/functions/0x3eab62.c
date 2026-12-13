// 功能：交换两个值。
// 名称：swap<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>*>
// 地址：0x3eab62
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<std::__cxx11::basic_string<char,
   std::char_traits<char>, Aws::Crt::StlAllocator<char> >*> >,
   std::is_move_constructible<std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> >*>, std::is_move_assignable<std::__cxx11::basic_string<char,
   std::char_traits<char>, Aws::Crt::StlAllocator<char> >*> >::value, void>::type
   std::swap<std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char>
   >*>(std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char> >*&,
   std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char> >*&) */

void std::
     swap<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>*>
               (basic_string **param_1,basic_string **param_2)

{
  type *ptVar1;
  basic_string *local_c;

  ptVar1 = move<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>*&>
                     (param_1);
  local_c = *(basic_string **)ptVar1;
  ptVar1 = move<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>*&>
                     (param_2);
  *param_1 = *(basic_string **)ptVar1;
  ptVar1 = move<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>*&>
                     (&local_c);
  *param_2 = *(basic_string **)ptVar1;
  return;
}
