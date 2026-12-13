// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x2c803e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::LambdaFunctionConfiguration,
   std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>
   >::vector(std::vector<Aws::S3::Model::LambdaFunctionConfiguration,
   std::allocator<Aws::S3::Model::LambdaFunctionConfiguration> >&&) */

vector<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
* __thiscall
std::
vector<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
::vector(vector<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
         *this,vector *param_1)

{
  _Vector_base<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
  ::_Vector_base((_Vector_base<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
                  *)this,(_Vector_base *)param_1);
  return this;
}
