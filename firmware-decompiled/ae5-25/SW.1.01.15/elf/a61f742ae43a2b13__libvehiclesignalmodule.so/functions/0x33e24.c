// 功能：_Sp_counted_ptr_inplace：释放受管理的资源。
// 名称：_M_dispose
// 地址：0x33e24
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Transfer::PartState, std::allocator<Aws::Transfer::PartState>,
   (__gnu_cxx::_Lock_policy)2>::_M_dispose() */

void std::
     _Sp_counted_ptr_inplace<Aws::Transfer::PartState,std::allocator<Aws::Transfer::PartState>,(__gnu_cxx::_Lock_policy)2>
     ::_M_dispose(void)

{
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return;
}
