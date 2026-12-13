// 功能：_Sp_counted_ptr_inplace：释放受管理的资源。
// 名称：_M_dispose
// 地址：0x30d2ae
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::S3::S3ExpressSigner, std::allocator<Aws::S3::S3ExpressSigner>,
   (__gnu_cxx::_Lock_policy)2>::_M_dispose() */

void __thiscall
std::
_Sp_counted_ptr_inplace<Aws::S3::S3ExpressSigner,std::allocator<Aws::S3::S3ExpressSigner>,(__gnu_cxx::_Lock_policy)2>
::_M_dispose(_Sp_counted_ptr_inplace<Aws::S3::S3ExpressSigner,std::allocator<Aws::S3::S3ExpressSigner>,(__gnu_cxx::_Lock_policy)2>
             *this)

{
  allocator *paVar1;
  S3ExpressSigner *pSVar2;

  paVar1 = (allocator *)_Impl::_M_alloc((_Impl *)(this + 0x10));
  pSVar2 = (S3ExpressSigner *)_M_ptr(this);
  allocator_traits<std::allocator<Aws::S3::S3ExpressSigner>>::destroy<Aws::S3::S3ExpressSigner>
            (paVar1,pSVar2);
  return;
}
