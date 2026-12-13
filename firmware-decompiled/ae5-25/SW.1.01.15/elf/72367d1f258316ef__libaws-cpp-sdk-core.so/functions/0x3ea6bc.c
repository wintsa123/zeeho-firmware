// 功能：功能未能确认；可见对 _M_ptr、get_deleter 的调用。
// 名称：reset
// 地址：0x3ea6bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> >, std::default_delete<std::__cxx11::basic_string<char,
   std::char_traits<char>, Aws::Crt::StlAllocator<char> > >
   >::reset(std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char>
   >*) */

void __thiscall
std::
unique_ptr<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>,std::default_delete<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>>
::reset(unique_ptr<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>,std::default_delete<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>>
        *this,basic_string *param_1)

{
  basic_string **ppbVar1;
  default_delete<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>
  *this_00;
  type *ptVar2;
  basic_string *local_18;
  unique_ptr<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>,std::default_delete<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>>
  *local_14;

  local_18 = param_1;
  local_14 = this;
  ppbVar1 = (basic_string **)
            __uniq_ptr_impl<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>,std::default_delete<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>>
            ::_M_ptr((__uniq_ptr_impl<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>,std::default_delete<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>>
                      *)this);
  swap<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>*>
            (ppbVar1,&local_18);
  if (local_18 != (basic_string *)0x0) {
    this_00 = (default_delete<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>
               *)get_deleter(local_14);
    ptVar2 = move<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>*&>
                       (&local_18);
    default_delete<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>
    ::operator()(this_00,*(basic_string **)ptVar2);
  }
  return;
}
