// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x2eda62
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::S3::Model::ServerSideEncryptionRule>::allocator(std::allocator<Aws::S3::Model::ServerSideEncryptionRule>
   const&) */

allocator * std::allocator<Aws::S3::Model::ServerSideEncryptionRule>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<Aws::S3::Model::ServerSideEncryptionRule>::new_allocator
            ((new_allocator *)param_1);
  return param_1;
}
