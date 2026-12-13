// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、allocator 的调用。
// 名称：GetAwsResourcePrefix[abi:cxx11]
// 地址：0x9f498
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* Aws::Testing::GetAwsResourcePrefix[abi:cxx11]() */

Testing * __thiscall Aws::Testing::GetAwsResourcePrefix_abi_cxx11_(Testing *this)

{
  char *pcVar1;
  allocator aaStack_14 [8];

  pcVar1 = (char *)std::__cxx11::string::c_str();
  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)this,pcVar1,aaStack_14);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  return this;
}
