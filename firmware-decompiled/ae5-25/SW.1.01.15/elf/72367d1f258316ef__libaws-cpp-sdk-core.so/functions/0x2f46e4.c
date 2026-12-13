// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::deallocate 的调用。
// 名称：deallocate
// 地址：0x2f46e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __gnu_cxx::
     new_allocator<std::_Sp_counted_ptr_inplace<std::__future_base::_State_baseV2,std::allocator<std::__future_base::_State_baseV2>,(__gnu_cxx::_Lock_policy)2>>
     ::deallocate(_Sp_counted_ptr_inplace *param_1,uint param_2)

{
  deallocate(param_1,param_2);
  return;
}
