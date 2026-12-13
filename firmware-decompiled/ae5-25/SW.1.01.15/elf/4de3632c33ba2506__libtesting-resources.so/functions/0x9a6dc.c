// 功能：通过过程链接表转发对 std::get 的调用。
// 名称：get<0u,std::__cxx11::stringstream*,std::default_delete<std::__cxx11::stringstream>>
// 地址：0x9a6dc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

type * std::get<0u,std::__cxx11::stringstream*,std::default_delete<std::__cxx11::stringstream>>
                 (tuple *param_1)

{
  type *ptVar1;

  ptVar1 = get<0u,std::__cxx11::stringstream*,std::default_delete<std::__cxx11::stringstream>>
                     (param_1);
  return ptVar1;
}
