// 功能：通过过程链接表转发对 std::__cxx11::wstring::find 的调用。
// 名称：find
// 地址：0x9475c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__cxx11::wstring::find(wstring *param_1,uint param_2)

{
  find(param_1,param_2);
  return;
}
