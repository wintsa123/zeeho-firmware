// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x2beb0e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>::~allocator() */

allocator<Aws::S3::Model::LambdaFunctionConfiguration> * __thiscall
std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>::~allocator
          (allocator<Aws::S3::Model::LambdaFunctionConfiguration> *this)

{
  __gnu_cxx::new_allocator<Aws::S3::Model::LambdaFunctionConfiguration>::~new_allocator
            ((new_allocator<Aws::S3::Model::LambdaFunctionConfiguration> *)this);
  return this;
}
