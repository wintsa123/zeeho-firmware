// 功能：功能未能确认；可见对 get、internal::StringStreamToString 的调用。
// 名称：GetString[abi:cxx11]
// 地址：0xa82ce
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::Message::GetString[abi:cxx11]() const */

stringstream * testing::Message::GetString_abi_cxx11_(void)

{
  stringstream *in_r0;
  unique_ptr<std::__cxx11::stringstream,std::default_delete<std::__cxx11::stringstream>> *in_r1;

  std::unique_ptr<std::__cxx11::stringstream,std::default_delete<std::__cxx11::stringstream>>::get
            (in_r1);
  internal::StringStreamToString(in_r0);
  return in_r0;
}
