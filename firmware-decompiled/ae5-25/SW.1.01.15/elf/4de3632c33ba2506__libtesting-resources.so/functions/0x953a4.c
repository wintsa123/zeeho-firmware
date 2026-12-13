// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<std::__cxx11::string*>
// 地址：0x953a4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

string ** std::forward<std::__cxx11::string*>(type *param_1)

{
  string **ppsVar1;

  ppsVar1 = forward<std::__cxx11::string*>(param_1);
  return ppsVar1;
}
