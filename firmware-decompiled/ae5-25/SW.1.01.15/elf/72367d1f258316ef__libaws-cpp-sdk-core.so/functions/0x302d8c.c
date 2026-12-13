// 功能：通过过程链接表转发对 std::allocator::allocator 的调用。
// 名称：allocator<DefaultCRC32CFactory>
// 地址：0x302d8c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     allocator<std::_Sp_counted_ptr_inplace<DefaultCRC32CFactory,std::allocator<DefaultCRC32CFactory>,(__gnu_cxx::_Lock_policy)2>>
     ::allocator<DefaultCRC32CFactory>(allocator *param_1)

{
  allocator<DefaultCRC32CFactory>(param_1);
  return;
}
