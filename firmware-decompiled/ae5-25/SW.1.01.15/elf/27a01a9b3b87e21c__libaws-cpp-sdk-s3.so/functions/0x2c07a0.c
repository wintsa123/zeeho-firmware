// 功能：析构 _Vector_base 对象。
// 名称：~_Vector_base
// 地址：0x2c07a0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<Aws::S3::Model::FilterRule, std::allocator<Aws::S3::Model::FilterRule>
   >::~_Vector_base() */

_Vector_base<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>> * __thiscall
std::_Vector_base<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>>::
~_Vector_base(_Vector_base<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>>
              *this)

{
  _M_deallocate(this,*(FilterRule **)this,(*(int *)(this + 8) - *(int *)this >> 2) * 0x38e38e39);
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return this;
}
