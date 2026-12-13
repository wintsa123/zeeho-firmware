// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<std::__cxx11::stringstream>
// 地址：0x167e00
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<std::__cxx11::stringstream>>::
     construct<std::__cxx11::stringstream>(allocator *param_1,stringstream *param_2)

{
  construct<std::__cxx11::stringstream>(param_1,param_2);
  return;
}
