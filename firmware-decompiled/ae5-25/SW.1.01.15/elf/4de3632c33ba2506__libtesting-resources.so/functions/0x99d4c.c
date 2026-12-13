// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
// 地址：0x99d4c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

vector * std::__addressof<std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                   (vector *param_1)

{
  vector *pvVar1;

  pvVar1 = __addressof<std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                     (param_1);
  return pvVar1;
}
