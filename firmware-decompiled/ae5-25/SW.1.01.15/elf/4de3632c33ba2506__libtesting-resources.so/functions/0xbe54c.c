// 功能：用 UniversalTersePrinter<wchar_t const*> 把宽字符串写入 stringstream，返回其 str() 结果。
// 名称：PrintToString<wchar_t_const*>
// 地址：0xbe54c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string testing::PrintToString<wchar_t const*>(wchar_t const* const&) */

testing * __thiscall testing::PrintToString<wchar_t_const*>(testing *this,wchar_t **param_1)

{
  stringstream asStack_d8 [8];
  ostream aoStack_d0 [200];

  std::__cxx11::stringstream::stringstream(asStack_d8);
  internal::UniversalTersePrinter<wchar_t_const*>::Print(*param_1,aoStack_d0);
  std::__cxx11::stringstream::str();
  std::__cxx11::stringstream::~stringstream(asStack_d8);
  return this;
}
