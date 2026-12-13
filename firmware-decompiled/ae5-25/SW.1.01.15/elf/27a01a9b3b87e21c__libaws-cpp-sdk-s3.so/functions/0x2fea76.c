// 功能：析构 _Impl 对象。
// 名称：~_Impl
// 地址：0x2fea76
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::S3::S3ExpressSigner, std::allocator<Aws::S3::S3ExpressSigner>,
   (__gnu_cxx::_Lock_policy)2>::_Impl::~_Impl() */

_Impl * __thiscall
std::
_Sp_counted_ptr_inplace<Aws::S3::S3ExpressSigner,std::allocator<Aws::S3::S3ExpressSigner>,(__gnu_cxx::_Lock_policy)2>
::_Impl::~_Impl(_Impl *this)

{
  _Sp_ebo_helper<0,std::allocator<Aws::S3::S3ExpressSigner>,true>::~_Sp_ebo_helper
            ((_Sp_ebo_helper<0,std::allocator<Aws::S3::S3ExpressSigner>,true> *)this);
  return this;
}
