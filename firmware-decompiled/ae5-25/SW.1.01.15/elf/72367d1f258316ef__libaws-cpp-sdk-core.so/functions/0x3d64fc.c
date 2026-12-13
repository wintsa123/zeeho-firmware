// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<>
// 地址：0x3d64fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Config::EC2InstanceProfileConfigLoader,
   std::allocator<Aws::Config::EC2InstanceProfileConfigLoader>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<>(std::allocator<Aws::Config::EC2InstanceProfileConfigLoader>)
    */

_Sp_counted_ptr_inplace<Aws::Config::EC2InstanceProfileConfigLoader,std::allocator<Aws::Config::EC2InstanceProfileConfigLoader>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Config::EC2InstanceProfileConfigLoader,std::allocator<Aws::Config::EC2InstanceProfileConfigLoader>,(__gnu_cxx::_Lock_policy)2>
::_Sp_counted_ptr_inplace<>
          (_Sp_counted_ptr_inplace<Aws::Config::EC2InstanceProfileConfigLoader,std::allocator<Aws::Config::EC2InstanceProfileConfigLoader>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2)

{
  EC2InstanceProfileConfigLoader *pEVar1;
  allocator aaStack_14 [8];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_0065f680;
  allocator<Aws::Config::EC2InstanceProfileConfigLoader>::allocator(aaStack_14);
  _Impl::_Impl((_Impl *)(this + 0x10),aaStack_14);
  allocator<Aws::Config::EC2InstanceProfileConfigLoader>::~allocator
            ((allocator<Aws::Config::EC2InstanceProfileConfigLoader> *)aaStack_14);
  pEVar1 = (EC2InstanceProfileConfigLoader *)_M_ptr(this);
  allocator_traits<std::allocator<Aws::Config::EC2InstanceProfileConfigLoader>>::
  construct<Aws::Config::EC2InstanceProfileConfigLoader>(param_2,pEVar1);
  return this;
}
