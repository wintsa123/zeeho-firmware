// 功能：通过过程链接表转发对 std::allocator::allocator 的调用。
// 名称：allocator<DefaultAES_CBCFactory>
// 地址：0x303494
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     allocator<std::_Sp_counted_ptr_inplace<DefaultAES_CBCFactory,std::allocator<DefaultAES_CBCFactory>,(__gnu_cxx::_Lock_policy)2>>
     ::allocator<DefaultAES_CBCFactory>(allocator *param_1)

{
  allocator<DefaultAES_CBCFactory>(param_1);
  return;
}
