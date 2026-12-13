// 功能：功能未能确认；可见对 std::__cxx11::string::string、std::__cxx11::string::c_str 的调用。
// 名称：GetOutputFormat[abi:cxx11]
// 地址：0xa6bcc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UnitTestOptions::GetOutputFormat[abi:cxx11]() */

UnitTestOptions * __thiscall
testing::internal::UnitTestOptions::GetOutputFormat_abi_cxx11_(UnitTestOptions *this)

{
  uint uVar1;
  string asStack_40 [24];
  allocator aaStack_28 [4];
  allocator aaStack_24 [4];
  char *local_20;
  char *local_1c;

  std::__cxx11::string::string(asStack_40,(string *)FLAGS_gtest_output_abi_cxx11_);
  local_1c = (char *)std::__cxx11::string::c_str();
  local_20 = strchr(local_1c,0x3a);
  if (local_20 == (char *)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,local_1c,aaStack_28);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
  }
  else {
    uVar1 = (int)local_20 - (int)local_1c;
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,local_1c,uVar1,aaStack_24);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_24);
  }
  std::__cxx11::string::~string(asStack_40);
  return this;
}
