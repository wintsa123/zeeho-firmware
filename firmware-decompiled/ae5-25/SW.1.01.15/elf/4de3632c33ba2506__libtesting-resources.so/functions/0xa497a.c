// 功能：功能未能确认；可见对 GetArgvs_abi_cxx11_、vector 的调用。
// 名称：GetInjectableArgvs[abi:cxx11]
// 地址：0xa497a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::GetInjectableArgvs[abi:cxx11]() */

internal * __thiscall testing::internal::GetInjectableArgvs_abi_cxx11_(internal *this)

{
  if (DAT_000ef700 == (vector *)0x0) {
    GetArgvs_abi_cxx11_(this);
  }
  else {
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
              ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)this,
               DAT_000ef700);
  }
  return this;
}
