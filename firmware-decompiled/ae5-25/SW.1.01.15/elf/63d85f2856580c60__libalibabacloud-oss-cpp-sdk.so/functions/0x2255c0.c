// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::c_str、rmdir，返回处理结果。
// 名称：FUN_002255c0
// 地址：0x2255c0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool FUN_002255c0(void)

{
  char *__path;
  int iVar1;

  __path = (char *)std::__cxx11::string::c_str();
  iVar1 = rmdir(__path);
  return iVar1 == 0;
}
