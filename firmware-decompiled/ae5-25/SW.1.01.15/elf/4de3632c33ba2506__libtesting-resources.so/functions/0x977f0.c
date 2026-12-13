// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<std::default_delete<std::__cxx11::string>>
// 地址：0x977f0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

default_delete * std::forward<std::default_delete<std::__cxx11::string>>(type *param_1)

{
  default_delete *pdVar1;

  pdVar1 = forward<std::default_delete<std::__cxx11::string>>(param_1);
  return pdVar1;
}
