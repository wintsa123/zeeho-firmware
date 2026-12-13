// 功能：vector：返回元素数量。
// 名称：size
// 地址：0x2d4b8a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::QueueConfiguration,
   std::allocator<Aws::S3::Model::QueueConfiguration> >::size() const */

int __thiscall
std::vector<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>::
size(vector<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>
     *this)

{
  return (*(int *)(this + 4) - *(int *)this >> 5) * -0x55555555;
}
