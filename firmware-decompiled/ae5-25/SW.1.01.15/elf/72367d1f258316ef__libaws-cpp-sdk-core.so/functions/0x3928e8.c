// 功能：功能未能确认；可见对 std::streambuf::pptr、allocator 的调用。
// 名称：str[abi:cxx11]
// 地址：0x3928e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Stream::SimpleStreamBuf::str[abi:cxx11]() const */

string * Aws::Utils::Stream::SimpleStreamBuf::str_abi_cxx11_(void)

{
  string *in_r0;
  char *pcVar1;
  int in_r1;
  char *pcVar2;
  allocator aaStack_14 [4];

  pcVar2 = *(char **)(in_r1 + 0x20);
  pcVar1 = (char *)std::streambuf::pptr();
  std::allocator<char>::allocator();
  std::__cxx11::string::string<char*,void>(in_r0,pcVar2,pcVar1,aaStack_14);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  return in_r0;
}
