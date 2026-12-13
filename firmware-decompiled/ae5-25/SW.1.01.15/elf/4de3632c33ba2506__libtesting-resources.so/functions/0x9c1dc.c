// 功能：通过过程链接表转发对 testing::internal::UniversalPrint 的调用。
// 名称：UniversalPrint<std::__cxx11::wstring>
// 地址：0x9c1dc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::UniversalPrint<std::__cxx11::wstring>(wstring *param_1,ostream *param_2)

{
  UniversalPrint<std::__cxx11::wstring>(param_1,param_2);
  return;
}
