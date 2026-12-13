// 功能：构造 _Vector_impl 对象。
// 名称：_Vector_impl
// 地址：0x2bfa50
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<Aws::S3::Model::MultipartUpload,
   std::allocator<Aws::S3::Model::MultipartUpload> >::_Vector_impl::_Vector_impl() */

_Vector_impl * __thiscall
std::_Vector_base<Aws::S3::Model::MultipartUpload,std::allocator<Aws::S3::Model::MultipartUpload>>::
_Vector_impl::_Vector_impl(_Vector_impl *this)

{
  allocator<Aws::S3::Model::MultipartUpload>::allocator
            ((allocator<Aws::S3::Model::MultipartUpload> *)this);
  _Vector_base<Aws::S3::Model::MultipartUpload,std::allocator<Aws::S3::Model::MultipartUpload>>::
  _Vector_impl_data::_Vector_impl_data((_Vector_impl_data *)this);
  return this;
}
