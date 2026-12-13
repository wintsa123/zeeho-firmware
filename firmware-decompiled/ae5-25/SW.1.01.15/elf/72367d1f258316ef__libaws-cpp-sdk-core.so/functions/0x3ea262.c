// 功能：功能未能确认；可见对 __aeabi_atexit 的调用。
// 名称：FUN_003ea262
// 地址：0x3ea262
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_003ea262(int param_1,int param_2)

{
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    __aeabi_atexit(&Aws::Crt::JsonObject::s_errorMessage_abi_cxx11_,
                   std::
                   unique_ptr<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>,std::default_delete<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>>
                   ::~unique_ptr,&PTR_LOOP_00671540);
    __aeabi_atexit(&Aws::Crt::JsonObject::s_okMessage_abi_cxx11_,
                   std::
                   unique_ptr<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>,std::default_delete<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>>
                   ::~unique_ptr,&PTR_LOOP_00671540);
  }
  return;
}
