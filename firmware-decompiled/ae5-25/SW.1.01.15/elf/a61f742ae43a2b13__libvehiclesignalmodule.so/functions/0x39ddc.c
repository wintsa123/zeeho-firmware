// 功能：_Sp_counted_ptr_inplace：销毁受管理的对象或存储。
// 名称：_M_destroy
// 地址：0x39ddc
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Transfer::TransferHandle,
   std::allocator<Aws::Transfer::TransferHandle>, (__gnu_cxx::_Lock_policy)2>::_M_destroy() */

void std::
     _Sp_counted_ptr_inplace<Aws::Transfer::TransferHandle,std::allocator<Aws::Transfer::TransferHandle>,(__gnu_cxx::_Lock_policy)2>
     ::_M_destroy(void)

{
  undefined1 auStack_14 [4];
  undefined1 *local_10 [2];

  local_10[0] = auStack_14;
  __allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Transfer::TransferHandle,std::allocator<Aws::Transfer::TransferHandle>,(__gnu_cxx::_Lock_policy)2>>>
  ::~__allocated_ptr((__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Transfer::TransferHandle,std::allocator<Aws::Transfer::TransferHandle>,(__gnu_cxx::_Lock_policy)2>>>
                      *)local_10);
  return;
}
