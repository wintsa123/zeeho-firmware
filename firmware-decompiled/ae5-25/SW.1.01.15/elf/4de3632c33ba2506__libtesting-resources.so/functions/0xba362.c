// 功能：功能未能确认；可见对 strchr、allocator 的调用。
// 名称：GetPrefixUntilComma[abi:cxx11]
// 地址：0xba362
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::GetPrefixUntilComma[abi:cxx11](char const*) */

internal * __thiscall
testing::internal::GetPrefixUntilComma_abi_cxx11_(internal *this,char *param_1)

{
  allocator aaStack_1c [4];
  allocator aaStack_18 [4];
  char *local_14;

  local_14 = strchr(param_1,0x2c);
  if (local_14 == (char *)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,param_1,aaStack_1c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
  }
  else {
    std::allocator<char>::allocator();
    std::__cxx11::string::string<char_const*,void>((string *)this,param_1,local_14,aaStack_18);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  }
  return this;
}
