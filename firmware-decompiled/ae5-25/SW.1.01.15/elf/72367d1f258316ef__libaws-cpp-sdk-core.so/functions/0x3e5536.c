// 功能：_Sp_counted_ptr_inplace：释放受管理的资源。
// 名称：_M_dispose
// 地址：0x3e5536
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Config::EC2InstanceProfileConfigLoader,
   std::allocator<Aws::Config::EC2InstanceProfileConfigLoader>,
   (__gnu_cxx::_Lock_policy)2>::_M_dispose() */

void __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Config::EC2InstanceProfileConfigLoader,std::allocator<Aws::Config::EC2InstanceProfileConfigLoader>,(__gnu_cxx::_Lock_policy)2>
::_M_dispose(_Sp_counted_ptr_inplace<Aws::Config::EC2InstanceProfileConfigLoader,std::allocator<Aws::Config::EC2InstanceProfileConfigLoader>,(__gnu_cxx::_Lock_policy)2>
             *this)

{
  allocator *paVar1;
  EC2InstanceProfileConfigLoader *pEVar2;

  paVar1 = (allocator *)_Impl::_M_alloc((_Impl *)(this + 0x10));
  pEVar2 = (EC2InstanceProfileConfigLoader *)_M_ptr(this);
  allocator_traits<std::allocator<Aws::Config::EC2InstanceProfileConfigLoader>>::
  destroy<Aws::Config::EC2InstanceProfileConfigLoader>(paVar1,pEVar2);
  return;
}
