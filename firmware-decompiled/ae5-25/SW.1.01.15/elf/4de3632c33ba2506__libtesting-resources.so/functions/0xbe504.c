// 功能：功能未能确认；可见对 std::__cxx11::stringstream::stringstream、Print 的调用。
// 名称：PrintToString<char_const*>
// 地址：0xbe504
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string testing::PrintToString<char const*>(char const* const&) */

testing * __thiscall testing::PrintToString<char_const*>(testing *this,char **param_1)

{
  stringstream asStack_d8 [8];
  ostream aoStack_d0 [200];

  std::__cxx11::stringstream::stringstream(asStack_d8);
  internal::UniversalTersePrinter<char_const*>::Print(*param_1,aoStack_d0);
  std::__cxx11::stringstream::str();
  std::__cxx11::stringstream::~stringstream(asStack_d8);
  return this;
}
