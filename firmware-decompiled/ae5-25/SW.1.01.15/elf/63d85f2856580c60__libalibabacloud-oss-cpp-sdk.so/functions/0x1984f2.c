// 功能：析构 _Vector_base 对象。
// 名称：~_Vector_base
// 地址：0x1984f2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<AlibabaCloud::OSS::DeletedObject,
   std::allocator<AlibabaCloud::OSS::DeletedObject> >::~_Vector_base() */

_Vector_base<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>> *
__thiscall
std::_Vector_base<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>
::~_Vector_base(_Vector_base<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>
                *this)

{
  _M_deallocate(this,*(DeletedObject **)this,(*(int *)(this + 8) - *(int *)this >> 2) * 0x286bca1b);
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return this;
}
