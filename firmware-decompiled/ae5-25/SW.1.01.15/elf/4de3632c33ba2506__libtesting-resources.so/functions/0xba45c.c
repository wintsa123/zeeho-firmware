// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// 名称：Print
// 地址：0xba45c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UniversalTersePrinter<char const*>::Print(char const*, std::ostream*) */

void testing::internal::UniversalTersePrinter<char_const*>::Print(char *param_1,ostream *param_2)

{
  string asStack_24 [24];
  allocator aaStack_c [4];

  if (param_1 == (char *)0x0) {
    std::operator<<(param_2,"NULL");
  }
  else {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_24,param_1,aaStack_c);
    UniversalPrint<std::__cxx11::string>(asStack_24,param_2);
    std::__cxx11::string::~string(asStack_24);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  }
  return;
}
