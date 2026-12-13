// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::deallocate 的调用。
// 名称：deallocate
// 地址：0x1b9fa4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __gnu_cxx::new_allocator<Aws::S3::Model::LambdaFunctionConfiguration>::deallocate
               (LambdaFunctionConfiguration *param_1,uint param_2)

{
  deallocate(param_1,param_2);
  return;
}
