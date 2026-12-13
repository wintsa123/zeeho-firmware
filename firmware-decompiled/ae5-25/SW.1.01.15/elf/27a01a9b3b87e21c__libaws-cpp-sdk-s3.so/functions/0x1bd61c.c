// 功能：通过过程链接表转发对 __gnu_cxx::__normal_iterator::__normal_iterator 的调用。
// 名称：__normal_iterator
// 地址：0x1bd61c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::LambdaFunctionConfiguration_const*,std::vector<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>>
::__normal_iterator(__normal_iterator<Aws::S3::Model::LambdaFunctionConfiguration_const*,std::vector<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>>
                    *this,LambdaFunctionConfiguration **param_1)

{
  __normal_iterator(this,param_1);
  return;
}
