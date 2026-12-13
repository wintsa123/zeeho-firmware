// 功能：功能未能确认；可见对 reset 的调用。
// 名称：OnLibraryCleanup
// 地址：0x3e94d0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonObject::OnLibraryCleanup() */

void Aws::Crt::JsonObject::OnLibraryCleanup(void)

{
  std::
  unique_ptr<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>,std::default_delete<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>>
  ::reset((unique_ptr<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>,std::default_delete<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>>
           *)&s_errorMessage_abi_cxx11_,(basic_string *)0x0);
  std::
  unique_ptr<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>,std::default_delete<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>>
  ::reset((unique_ptr<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>,std::default_delete<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>>
           *)&s_okMessage_abi_cxx11_,(basic_string *)0x0);
  return;
}
