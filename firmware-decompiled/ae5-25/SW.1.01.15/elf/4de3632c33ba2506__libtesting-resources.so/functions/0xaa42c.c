// 功能：功能未能确认；可见对 FormatHexUInt32_abi_cxx11_ 的调用。
// 名称：FormatHexInt[abi:cxx11]
// 地址：0xaa42c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::String::FormatHexInt[abi:cxx11](int) */

String * __thiscall testing::internal::String::FormatHexInt_abi_cxx11_(String *this,int param_1)

{
  FormatHexUInt32_abi_cxx11_(this,param_1);
  return this;
}
