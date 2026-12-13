// 功能：析构 _Vector_base 对象。
// 名称：~_Vector_base
// 地址：0x2be7d4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<Aws::S3::Model::DeletedObject, std::allocator<Aws::S3::Model::DeletedObject>
   >::~_Vector_base() */

_Vector_base<Aws::S3::Model::DeletedObject,std::allocator<Aws::S3::Model::DeletedObject>> *
__thiscall
std::_Vector_base<Aws::S3::Model::DeletedObject,std::allocator<Aws::S3::Model::DeletedObject>>::
~_Vector_base(_Vector_base<Aws::S3::Model::DeletedObject,std::allocator<Aws::S3::Model::DeletedObject>>
              *this)

{
  _M_deallocate(this,*(DeletedObject **)this,(*(int *)(this + 8) - *(int *)this >> 2) * 0x3cf3cf3d);
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return this;
}
