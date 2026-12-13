// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<std::__cxx11::stringstream,char_const(&)[1]>
// 地址：0x302a44
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<std::__cxx11::stringstream>>::
     construct<std::__cxx11::stringstream,char_const(&)[1]>
               (allocator *param_1,stringstream *param_2,char *param_3)

{
  construct<std::__cxx11::stringstream,char_const(&)[1]>(param_1,param_2,param_3);
  return;
}
