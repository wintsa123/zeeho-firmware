// 功能：功能未能确认；可见对 std::__cxx11::stringstream::stringstream、std::__cxx11::stringstream::str 的调用。
// 名称：FormatHexUInt32[abi:cxx11]
// 地址：0xaa3ba
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::String::FormatHexUInt32[abi:cxx11](unsigned int) */

String * __thiscall testing::internal::String::FormatHexUInt32_abi_cxx11_(String *this,uint param_1)

{
  ostream *poVar1;
  stringstream asStack_e0 [8];
  ostream aoStack_d8 [204];

  std::__cxx11::stringstream::stringstream(asStack_e0);
  poVar1 = (ostream *)std::ostream::operator<<(aoStack_d8,std::hex);
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,std::uppercase);
  std::ostream::operator<<(poVar1,param_1);
  std::__cxx11::stringstream::str();
  std::__cxx11::stringstream::~stringstream(asStack_e0);
  return this;
}
