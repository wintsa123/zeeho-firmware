// 功能：_Sp_counted_ptr_inplace：释放受管理的资源。
// 名称：_M_dispose
// 地址：0x30d3da
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Utils::ConcurrentCache<std::__cxx11::string,
   Aws::S3::S3ExpressIdentity>, std::allocator<Aws::Utils::ConcurrentCache<std::__cxx11::string,
   Aws::S3::S3ExpressIdentity> >, (__gnu_cxx::_Lock_policy)2>::_M_dispose() */

void __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>,std::allocator<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>>,(__gnu_cxx::_Lock_policy)2>
::_M_dispose(_Sp_counted_ptr_inplace<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>,std::allocator<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>>,(__gnu_cxx::_Lock_policy)2>
             *this)

{
  allocator *paVar1;
  ConcurrentCache *pCVar2;

  paVar1 = (allocator *)_Impl::_M_alloc((_Impl *)(this + 0x10));
  pCVar2 = (ConcurrentCache *)_M_ptr(this);
  allocator_traits<std::allocator<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>>>
  ::destroy<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>>
            (paVar1,pCVar2);
  return;
}
