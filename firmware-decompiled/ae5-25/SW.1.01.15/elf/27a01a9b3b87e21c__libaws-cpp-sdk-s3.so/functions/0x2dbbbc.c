// 功能：析构 new_allocator 对象。
// 名称：~new_allocator
// 地址：0x2dbbbc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<Aws::S3::Model::ServerSideEncryptionRule>::~new_allocator() */

new_allocator<Aws::S3::Model::ServerSideEncryptionRule> * __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::ServerSideEncryptionRule>::~new_allocator
          (new_allocator<Aws::S3::Model::ServerSideEncryptionRule> *this)

{
  return this;
}
