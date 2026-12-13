// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x2dad9e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::LambdaFunctionConfiguration const*,
   std::vector<Aws::S3::Model::LambdaFunctionConfiguration,
   std::allocator<Aws::S3::Model::LambdaFunctionConfiguration> >
   >::__normal_iterator(Aws::S3::Model::LambdaFunctionConfiguration const* const&) */

__normal_iterator<Aws::S3::Model::LambdaFunctionConfiguration_const*,std::vector<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::LambdaFunctionConfiguration_const*,std::vector<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>>
::__normal_iterator(__normal_iterator<Aws::S3::Model::LambdaFunctionConfiguration_const*,std::vector<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>>
                    *this,LambdaFunctionConfiguration **param_1)

{
  *(LambdaFunctionConfiguration **)this = *param_1;
  return this;
}
