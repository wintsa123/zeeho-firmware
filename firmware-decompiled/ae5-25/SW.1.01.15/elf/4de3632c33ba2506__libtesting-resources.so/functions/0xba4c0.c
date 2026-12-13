// 功能：功能未能确认；可见对 allocator、std::__cxx11::wstring::wstring 的调用。
// 名称：Print
// 地址：0xba4c0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UniversalTersePrinter<wchar_t const*>::Print(wchar_t const*, std::ostream*) */

void testing::internal::UniversalTersePrinter<wchar_t_const*>::Print
               (wchar_t *param_1,ostream *param_2)

{
  wstring awStack_24 [24];
  allocator aaStack_c [4];

  if (param_1 == (wchar_t *)0x0) {
    std::operator<<(param_2,"NULL");
  }
  else {
    std::allocator<wchar_t>::allocator();
    std::__cxx11::wstring::wstring(awStack_24,param_1,aaStack_c);
    UniversalPrint<std::__cxx11::wstring>(awStack_24,param_2);
    std::__cxx11::wstring::~wstring(awStack_24);
    std::allocator<wchar_t>::~allocator((allocator<wchar_t> *)aaStack_c);
  }
  return;
}
