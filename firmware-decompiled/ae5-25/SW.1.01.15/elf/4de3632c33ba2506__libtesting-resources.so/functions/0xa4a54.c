// 功能：功能未能确认；可见对 vector 的调用。
// 名称：ClearInjectableArgvs
// 地址：0xa4a54
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::ClearInjectableArgvs() */

void testing::internal::ClearInjectableArgvs(void)

{
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *pvVar1;

  pvVar1 = DAT_000ef700;
  if (DAT_000ef700 != (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)0x0) {
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector(DAT_000ef700);
    operator_delete(pvVar1);
  }
  DAT_000ef700 = (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)0x0;
  return;
}
