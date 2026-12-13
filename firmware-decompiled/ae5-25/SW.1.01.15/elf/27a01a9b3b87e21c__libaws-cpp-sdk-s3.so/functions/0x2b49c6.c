// 功能：构造 _Vector_base 对象。
// 名称：_Vector_base
// 地址：0x2b49c6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<Aws::S3::Model::Rule, std::allocator<Aws::S3::Model::Rule> >::_Vector_base() */

_Vector_base<Aws::S3::Model::Rule,std::allocator<Aws::S3::Model::Rule>> * __thiscall
std::_Vector_base<Aws::S3::Model::Rule,std::allocator<Aws::S3::Model::Rule>>::_Vector_base
          (_Vector_base<Aws::S3::Model::Rule,std::allocator<Aws::S3::Model::Rule>> *this)

{
  _Vector_impl::_Vector_impl((_Vector_impl *)this);
  return this;
}
