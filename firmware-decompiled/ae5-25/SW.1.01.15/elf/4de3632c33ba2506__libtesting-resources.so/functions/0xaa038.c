// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// 名称：ShowWideCString[abi:cxx11]
// 地址：0xaa038
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::String::ShowWideCString[abi:cxx11](wchar_t const*) */

String * __thiscall
testing::internal::String::ShowWideCString_abi_cxx11_(String *this,wchar_t *param_1)

{
  allocator aaStack_c [4];

  if (param_1 == (wchar_t *)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"(null)",aaStack_c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  }
  else {
    WideStringToUtf8_abi_cxx11_((internal *)this,param_1,-1);
  }
  return this;
}
