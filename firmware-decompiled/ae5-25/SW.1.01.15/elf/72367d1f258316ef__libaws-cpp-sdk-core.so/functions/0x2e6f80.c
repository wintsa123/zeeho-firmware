// 功能：通过过程链接表转发对 std::allocator::allocator 的调用。
// 名称：allocator<DefaultCRC32Factory>
// 地址：0x2e6f80
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     allocator<std::_Sp_counted_ptr_inplace<DefaultCRC32Factory,std::allocator<DefaultCRC32Factory>,(__gnu_cxx::_Lock_policy)2>>
     ::allocator<DefaultCRC32Factory>(allocator *param_1)

{
  allocator<DefaultCRC32Factory>(param_1);
  return;
}
