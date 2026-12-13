// 功能：功能未能确认；可见对 std::__cxx11::string::find 的调用。
// 名称：FUN_000b8b32
// 地址：0xb8b32
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

bool FUN_000b8b32(uint param_1,string *param_2)

{
  int iVar1;

  iVar1 = std::__cxx11::string::find(param_2,param_1);
  return iVar1 != -1;
}
