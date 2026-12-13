// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<>
// 地址：0x35d6ec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<DefaultAES_CTRFactory, std::allocator<DefaultAES_CTRFactory>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<>(std::allocator<DefaultAES_CTRFactory>) */

_Sp_counted_ptr_inplace<DefaultAES_CTRFactory,std::allocator<DefaultAES_CTRFactory>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<DefaultAES_CTRFactory,std::allocator<DefaultAES_CTRFactory>,(__gnu_cxx::_Lock_policy)2>
::_Sp_counted_ptr_inplace<>
          (_Sp_counted_ptr_inplace<DefaultAES_CTRFactory,std::allocator<DefaultAES_CTRFactory>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2)

{
  DefaultAES_CTRFactory *pDVar1;
  allocator aaStack_14 [8];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_0065dc44;
  allocator<DefaultAES_CTRFactory>::allocator(aaStack_14);
  _Impl::_Impl((_Impl *)(this + 0xc),aaStack_14);
  allocator<DefaultAES_CTRFactory>::~allocator((allocator<DefaultAES_CTRFactory> *)aaStack_14);
  pDVar1 = (DefaultAES_CTRFactory *)_M_ptr(this);
  allocator_traits<std::allocator<DefaultAES_CTRFactory>>::construct<DefaultAES_CTRFactory>
            (param_2,pDVar1);
  return this;
}
