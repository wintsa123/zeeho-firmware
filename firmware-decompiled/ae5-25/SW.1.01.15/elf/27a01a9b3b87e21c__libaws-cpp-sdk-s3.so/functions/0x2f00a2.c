// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x2f00a2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::S3::Model::NoncurrentVersionTransition>::allocator(std::allocator<Aws::S3::Model::NoncurrentVersionTransition>
   const&) */

allocator *
std::allocator<Aws::S3::Model::NoncurrentVersionTransition>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<Aws::S3::Model::NoncurrentVersionTransition>::new_allocator
            ((new_allocator *)param_1);
  return param_1;
}
