// 功能：通过过程链接表转发对 std::_Destroy_aux::__destroy 的调用。
// 名称：__destroy<std::__cxx11::string*>
// 地址：0x15c028
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::_Destroy_aux<false>::__destroy<std::__cxx11::string*>(string *param_1,string *param_2)

{
  __destroy<std::__cxx11::string*>(param_1,param_2);
  return;
}
