// 功能：功能未能确认；可见对 std::__cxx11::wstring::find 的调用。
// 名称：FUN_000b8b5c
// 地址：0xb8b5c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

bool FUN_000b8b5c(uint param_1,wstring *param_2)

{
  int iVar1;

  iVar1 = std::__cxx11::wstring::find(param_2,param_1);
  return iVar1 != -1;
}
