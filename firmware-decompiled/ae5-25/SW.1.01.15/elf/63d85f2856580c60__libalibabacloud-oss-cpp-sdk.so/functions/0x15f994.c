// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<std::fstream>
// 地址：0x15f994
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<std::fstream>>::destroy<std::fstream>
               (allocator *param_1,fstream *param_2)

{
  destroy<std::fstream>(param_1,param_2);
  return;
}
