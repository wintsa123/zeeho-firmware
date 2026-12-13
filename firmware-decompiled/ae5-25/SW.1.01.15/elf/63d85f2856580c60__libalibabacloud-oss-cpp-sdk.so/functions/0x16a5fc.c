// 功能：通过过程链接表转发对 std::map::key_comp 的调用。
// 名称：key_comp
// 地址：0x16a5fc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::
     map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
     ::key_comp(void)

{
  key_comp();
  return;
}
