// 功能：通过过程链接表转发对 std::allocator::allocator 的调用。
// 名称：allocator<DefaultAES_KeyWrapFactory>
// 地址：0x2f5650
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     allocator<std::_Sp_counted_ptr_inplace<DefaultAES_KeyWrapFactory,std::allocator<DefaultAES_KeyWrapFactory>,(__gnu_cxx::_Lock_policy)2>>
     ::allocator<DefaultAES_KeyWrapFactory>(allocator *param_1)

{
  allocator<DefaultAES_KeyWrapFactory>(param_1);
  return;
}
