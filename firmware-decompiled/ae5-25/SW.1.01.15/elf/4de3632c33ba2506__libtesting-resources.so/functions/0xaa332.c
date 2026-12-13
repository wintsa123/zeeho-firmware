// 功能：功能未能确认；可见对 FormatIntWidthN_abi_cxx11_ 的调用。
// 名称：FormatIntWidth2[abi:cxx11]
// 地址：0xaa332
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::String::FormatIntWidth2[abi:cxx11](int) */

String * __thiscall testing::internal::String::FormatIntWidth2_abi_cxx11_(String *this,int param_1)

{
  FormatIntWidthN_abi_cxx11_(this,param_1,2);
  return this;
}
