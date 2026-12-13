// 功能：功能未能确认；可见对 Print 的调用。
// 名称：UniversalPrint<std::__cxx11::wstring>
// 地址：0xbe5c4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void testing::internal::UniversalPrint<std::__cxx11::wstring >(std::__cxx11::wstring const&,
   std::ostream*) */

void testing::internal::UniversalPrint<std::__cxx11::wstring>(wstring *param_1,ostream *param_2)

{
  UniversalPrinter<std::__cxx11::wstring>::Print(param_1,param_2);
  return;
}
