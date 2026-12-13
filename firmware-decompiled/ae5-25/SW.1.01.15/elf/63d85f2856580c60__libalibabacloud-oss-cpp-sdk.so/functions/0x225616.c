// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、rename 的调用。
// 名称：FUN_00225616
// 地址：0x225616
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool FUN_00225616(void)

{
  char *__old;
  char *__new;
  int iVar1;

  __old = (char *)std::__cxx11::string::c_str();
  __new = (char *)std::__cxx11::string::c_str();
  iVar1 = rename(__old,__new);
  return iVar1 == 0;
}
