// 功能：通过过程链接表转发对 std::allocator::allocator 的调用。
// 名称：allocator<std::ofstream>
// 地址：0x3033ec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     allocator<std::_Sp_counted_ptr_inplace<std::ofstream,std::allocator<std::ofstream>,(__gnu_cxx::_Lock_policy)2>>
     ::allocator<std::ofstream>(allocator *param_1)

{
  allocator<std::ofstream>(param_1);
  return;
}
