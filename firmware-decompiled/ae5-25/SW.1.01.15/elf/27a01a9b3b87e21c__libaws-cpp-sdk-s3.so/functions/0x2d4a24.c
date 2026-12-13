// 功能：vector：返回元素数量。
// 名称：size
// 地址：0x2d4a24
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::TopicConfiguration,
   std::allocator<Aws::S3::Model::TopicConfiguration> >::size() const */

int __thiscall
std::vector<Aws::S3::Model::TopicConfiguration,std::allocator<Aws::S3::Model::TopicConfiguration>>::
size(vector<Aws::S3::Model::TopicConfiguration,std::allocator<Aws::S3::Model::TopicConfiguration>>
     *this)

{
  return (*(int *)(this + 4) - *(int *)this >> 5) * -0x55555555;
}
