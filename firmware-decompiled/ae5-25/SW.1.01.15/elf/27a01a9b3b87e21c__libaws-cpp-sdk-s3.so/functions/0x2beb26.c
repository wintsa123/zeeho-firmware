// 功能：析构 _Vector_base 对象。
// 名称：~_Vector_base
// 地址：0x2beb26
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<Aws::S3::Model::LambdaFunctionConfiguration,
   std::allocator<Aws::S3::Model::LambdaFunctionConfiguration> >::~_Vector_base() */

_Vector_base<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
* __thiscall
std::
_Vector_base<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
::~_Vector_base(_Vector_base<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
                *this)

{
  _M_deallocate(this,*(LambdaFunctionConfiguration **)this,
                (*(int *)(this + 8) - *(int *)this >> 5) * -0x55555555);
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return this;
}
