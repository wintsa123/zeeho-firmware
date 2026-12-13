// 功能：vector：返回起始迭代器。
// 名称：begin
// 地址：0x2c0202
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::LambdaFunctionConfiguration,
   std::allocator<Aws::S3::Model::LambdaFunctionConfiguration> >::begin() const */

undefined4 __thiscall
std::
vector<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
::begin(vector<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
        *this)

{
  undefined4 local_10;
  LambdaFunctionConfiguration *local_c;

  local_c = *(LambdaFunctionConfiguration **)this;
  __gnu_cxx::
  __normal_iterator<Aws::S3::Model::LambdaFunctionConfiguration_const*,std::vector<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>>
  ::__normal_iterator((__normal_iterator<Aws::S3::Model::LambdaFunctionConfiguration_const*,std::vector<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>>
                       *)&local_10,&local_c);
  return local_10;
}
