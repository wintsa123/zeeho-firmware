// 功能：析构 _Vector_base 对象。
// 名称：~_Vector_base
// 地址：0x2becd2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<Aws::S3::Model::RoutingRule, std::allocator<Aws::S3::Model::RoutingRule>
   >::~_Vector_base() */

_Vector_base<Aws::S3::Model::RoutingRule,std::allocator<Aws::S3::Model::RoutingRule>> * __thiscall
std::_Vector_base<Aws::S3::Model::RoutingRule,std::allocator<Aws::S3::Model::RoutingRule>>::
~_Vector_base(_Vector_base<Aws::S3::Model::RoutingRule,std::allocator<Aws::S3::Model::RoutingRule>>
              *this)

{
  _M_deallocate(this,*(RoutingRule **)this,(*(int *)(this + 8) - *(int *)this >> 3) * -0x1642c859);
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return this;
}
