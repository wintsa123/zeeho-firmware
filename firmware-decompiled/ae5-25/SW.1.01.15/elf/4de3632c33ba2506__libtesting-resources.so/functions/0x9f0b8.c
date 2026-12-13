// 功能：功能未能确认；可见对 std::__cxx11::stringstream::stringstream、Print 的调用。
// 名称：PrintToString<unsigned_long_long>
// 地址：0x9f0b8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string testing::PrintToString<unsigned long long>(unsigned long long const&) */

testing * __thiscall testing::PrintToString<unsigned_long_long>(testing *this,ulonglong *param_1)

{
  stringstream asStack_d8 [8];
  ostream aoStack_d0 [200];

  std::__cxx11::stringstream::stringstream(asStack_d8);
  internal::UniversalTersePrinter<unsigned_long_long>::Print(param_1,aoStack_d0);
  std::__cxx11::stringstream::str();
  std::__cxx11::stringstream::~stringstream(asStack_d8);
  return this;
}
