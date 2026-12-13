// 功能：_Sp_counted_ptr_inplace：释放受管理的资源。
// 名称：_M_dispose
// 地址：0x33516a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Internal::EC2MetadataClient,
   std::allocator<Aws::Internal::EC2MetadataClient>, (__gnu_cxx::_Lock_policy)2>::_M_dispose() */

void __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Internal::EC2MetadataClient,std::allocator<Aws::Internal::EC2MetadataClient>,(__gnu_cxx::_Lock_policy)2>
::_M_dispose(_Sp_counted_ptr_inplace<Aws::Internal::EC2MetadataClient,std::allocator<Aws::Internal::EC2MetadataClient>,(__gnu_cxx::_Lock_policy)2>
             *this)

{
  allocator *paVar1;
  EC2MetadataClient *pEVar2;

  paVar1 = (allocator *)_Impl::_M_alloc((_Impl *)(this + 0xc));
  pEVar2 = (EC2MetadataClient *)_M_ptr(this);
  allocator_traits<std::allocator<Aws::Internal::EC2MetadataClient>>::
  destroy<Aws::Internal::EC2MetadataClient>(paVar1,pEVar2);
  return;
}
