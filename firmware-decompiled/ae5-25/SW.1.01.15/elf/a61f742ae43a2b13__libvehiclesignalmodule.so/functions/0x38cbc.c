// 功能：析构 __allocated_ptr 对象。
// 名称：~__allocated_ptr
// 地址：0x38cbc
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* std::__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Transfer::TransferHandle,
   std::allocator<Aws::Transfer::TransferHandle>, (__gnu_cxx::_Lock_policy)2> >
   >::~__allocated_ptr() */

__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Transfer::TransferHandle,std::allocator<Aws::Transfer::TransferHandle>,(__gnu_cxx::_Lock_policy)2>>>
* __thiscall
std::
__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Transfer::TransferHandle,std::allocator<Aws::Transfer::TransferHandle>,(__gnu_cxx::_Lock_policy)2>>>
::~__allocated_ptr(__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Transfer::TransferHandle,std::allocator<Aws::Transfer::TransferHandle>,(__gnu_cxx::_Lock_policy)2>>>
                   *this)

{
  if (*(void **)(this + 4) != (void *)0x0) {
    operator_delete(*(void **)(this + 4));
  }
  return this;
}
