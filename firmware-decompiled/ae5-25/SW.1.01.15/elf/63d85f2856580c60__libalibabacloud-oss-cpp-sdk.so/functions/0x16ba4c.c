// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<std::pair<std::thread::id_const,std::thread>>
// 地址：0x16ba4c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::
     allocator_traits<std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>>
     ::destroy<std::pair<std::thread::id_const,std::thread>>(allocator *param_1,pair *param_2)

{
  destroy<std::pair<std::thread::id_const,std::thread>>(param_1,param_2);
  return;
}
