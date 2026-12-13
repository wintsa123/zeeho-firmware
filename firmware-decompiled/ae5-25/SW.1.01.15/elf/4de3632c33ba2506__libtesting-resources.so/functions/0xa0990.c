// 功能：功能未能确认；可见对 __errno_location、posix::StrError 的调用。
// 名称：GetLastErrnoDescription[abi:cxx11]
// 地址：0xa0990
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::GetLastErrnoDescription[abi:cxx11]() */

internal * __thiscall testing::internal::GetLastErrnoDescription_abi_cxx11_(internal *this)

{
  int *piVar1;
  char *pcVar2;
  allocator aaStack_14 [8];

  piVar1 = __errno_location();
  if (*piVar1 == 0) {
    pcVar2 = "";
  }
  else {
    piVar1 = __errno_location();
    pcVar2 = (char *)posix::StrError(*piVar1);
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)this,pcVar2,aaStack_14);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  return this;
}
