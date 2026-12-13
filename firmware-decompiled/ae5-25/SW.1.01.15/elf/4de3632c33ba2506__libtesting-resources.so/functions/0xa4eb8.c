// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// 名称：OutputFlagAlsoCheckEnvVar[abi:cxx11]
// 地址：0xa4eb8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::OutputFlagAlsoCheckEnvVar[abi:cxx11]() */

internal * __thiscall testing::internal::OutputFlagAlsoCheckEnvVar_abi_cxx11_(internal *this)

{
  allocator aaStack_44 [4];
  string asStack_40 [24];
  string asStack_28 [24];
  allocator aaStack_10 [4];
  int local_c;

  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)this,"",aaStack_44);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_44);
  local_c = posix::GetEnv("XML_OUTPUT_FILE");
  if (local_c != 0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_28,"xml:",aaStack_10);
    std::operator+(asStack_40,(char *)asStack_28);
    std::__cxx11::string::operator=((string *)this,asStack_40);
    std::__cxx11::string::~string(asStack_40);
    std::__cxx11::string::~string(asStack_28);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
  }
  return this;
}
