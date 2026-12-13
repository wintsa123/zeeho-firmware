// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<Aws::S3::Model::QueueConfiguration>
// 地址：0x1b1838
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::S3::Model::QueueConfiguration>>::
     destroy<Aws::S3::Model::QueueConfiguration>(allocator *param_1,QueueConfiguration *param_2)

{
  destroy<Aws::S3::Model::QueueConfiguration>(param_1,param_2);
  return;
}
