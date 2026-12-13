// 功能：通过过程链接表转发对 std::__cxx11::wstring::insert 的调用。
// 名称：insert
// 地址：0x161020
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__cxx11::wstring::insert(uint param_1,wstring *param_2)

{
  insert(param_1,param_2);
  return;
}
