// 功能：通过过程链接表转发对 std::allocator::allocator 的调用。
// 名称：allocator<std::fstream>
// 地址：0x160ff0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::
     allocator<std::_Sp_counted_ptr_inplace<std::fstream,std::allocator<std::fstream>,(__gnu_cxx::_Lock_policy)2>>
     ::allocator<std::fstream>(allocator *param_1)

{
  allocator<std::fstream>(param_1);
  return;
}
