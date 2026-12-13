// 功能：通过过程链接表转发对 __gnu_cxx::__is_null_pointer 的调用。
// 名称：__is_null_pointer<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>
// 地址：0x16c544
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool __gnu_cxx::__is_null_pointer<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>(void)

{
  bool bVar1;

  bVar1 = __is_null_pointer<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>();
  return bVar1;
}
