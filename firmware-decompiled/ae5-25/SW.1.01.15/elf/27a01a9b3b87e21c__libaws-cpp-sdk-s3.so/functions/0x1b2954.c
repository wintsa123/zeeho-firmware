// 功能：通过过程链接表转发对 std::vector::size 的调用。
// 名称：size
// 地址：0x1b2954
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
vector<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
::size(vector<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
       *this)

{
  size(this);
  return;
}
