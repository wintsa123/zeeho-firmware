// 功能：功能未能确认；可见对 std::__cxx11::string::length、allocator 的调用。
// 名称：GetFormParameters[abi:cxx11]
// 地址：0x324a32
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::URI::GetFormParameters[abi:cxx11]() const */

string * Aws::Http::URI::GetFormParameters_abi_cxx11_(void)

{
  string *in_r0;
  int iVar1;
  int in_r1;
  allocator aaStack_c [4];

  iVar1 = std::__cxx11::string::length();
  if (iVar1 == 0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(in_r0,"",aaStack_c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  }
  else {
    std::__cxx11::string::substr((uint)in_r0,in_r1 + 0x30);
  }
  return in_r0;
}
