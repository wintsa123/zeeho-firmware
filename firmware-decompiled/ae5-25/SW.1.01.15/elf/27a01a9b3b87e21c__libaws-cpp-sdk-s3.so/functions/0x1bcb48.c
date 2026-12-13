// 功能：通过过程链接表转发对 std::vector::size 的调用。
// 名称：size
// 地址：0x1bcb48
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>::
size(vector<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>
     *this)

{
  size(this);
  return;
}
