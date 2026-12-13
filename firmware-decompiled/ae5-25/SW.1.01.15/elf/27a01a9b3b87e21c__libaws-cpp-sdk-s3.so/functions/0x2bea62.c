// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x2bea62
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::S3::Model::QueueConfiguration>::~allocator() */

allocator<Aws::S3::Model::QueueConfiguration> * __thiscall
std::allocator<Aws::S3::Model::QueueConfiguration>::~allocator
          (allocator<Aws::S3::Model::QueueConfiguration> *this)

{
  __gnu_cxx::new_allocator<Aws::S3::Model::QueueConfiguration>::~new_allocator
            ((new_allocator<Aws::S3::Model::QueueConfiguration> *)this);
  return this;
}
