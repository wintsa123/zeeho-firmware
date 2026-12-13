// 功能：析构 _Vector_base 对象。
// 名称：~_Vector_base
// 地址：0x2bd646
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<Aws::S3::Model::Grant, std::allocator<Aws::S3::Model::Grant> >::~_Vector_base()
    */

_Vector_base<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>> * __thiscall
std::_Vector_base<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>::~_Vector_base
          (_Vector_base<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>> *this)

{
  _M_deallocate(this,*(Grant **)this,(*(int *)(this + 8) - *(int *)this >> 2) * 0x3e0f83e1);
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return this;
}
