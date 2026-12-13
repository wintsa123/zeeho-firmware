// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、remove 的调用。
// 名称：FUN_002255ea
// 地址：0x2255ea
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool FUN_002255ea(void)

{
  char *__filename;
  int iVar1;

  __filename = (char *)std::__cxx11::string::c_str();
  iVar1 = remove(__filename);
  return iVar1 == 0;
}
