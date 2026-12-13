// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<std::__cxx11::string_const&>
// 地址：0x99104
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

string * std::forward<std::__cxx11::string_const&>(type *param_1)

{
  string *psVar1;

  psVar1 = forward<std::__cxx11::string_const&>(param_1);
  return psVar1;
}
