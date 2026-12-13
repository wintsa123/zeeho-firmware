// 功能：构造 _Vector_base 对象。
// 名称：_Vector_base
// 地址：0x2b6462
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<Aws::S3::Model::MetadataEntry, std::allocator<Aws::S3::Model::MetadataEntry>
   >::_Vector_base() */

_Vector_base<Aws::S3::Model::MetadataEntry,std::allocator<Aws::S3::Model::MetadataEntry>> *
__thiscall
std::_Vector_base<Aws::S3::Model::MetadataEntry,std::allocator<Aws::S3::Model::MetadataEntry>>::
_Vector_base(_Vector_base<Aws::S3::Model::MetadataEntry,std::allocator<Aws::S3::Model::MetadataEntry>>
             *this)

{
  _Vector_impl::_Vector_impl((_Vector_impl *)this);
  return this;
}
