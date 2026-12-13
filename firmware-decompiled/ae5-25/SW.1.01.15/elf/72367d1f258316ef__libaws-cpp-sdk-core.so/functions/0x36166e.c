// 功能：_Sp_counted_ptr_inplace：释放受管理的资源。
// 名称：_M_dispose
// 地址：0x36166e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<DefaultAES_CBCFactory, std::allocator<DefaultAES_CBCFactory>,
   (__gnu_cxx::_Lock_policy)2>::_M_dispose() */

void __thiscall
std::
_Sp_counted_ptr_inplace<DefaultAES_CBCFactory,std::allocator<DefaultAES_CBCFactory>,(__gnu_cxx::_Lock_policy)2>
::_M_dispose(_Sp_counted_ptr_inplace<DefaultAES_CBCFactory,std::allocator<DefaultAES_CBCFactory>,(__gnu_cxx::_Lock_policy)2>
             *this)

{
  allocator *paVar1;
  DefaultAES_CBCFactory *pDVar2;

  paVar1 = (allocator *)_Impl::_M_alloc((_Impl *)(this + 0xc));
  pDVar2 = (DefaultAES_CBCFactory *)_M_ptr(this);
  allocator_traits<std::allocator<DefaultAES_CBCFactory>>::destroy<DefaultAES_CBCFactory>
            (paVar1,pDVar2);
  return;
}
