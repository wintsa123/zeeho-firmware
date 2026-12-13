// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::S3::Model::QueueConfiguration>
// 地址：0x2e4958
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::QueueConfiguration>
   >::destroy<Aws::S3::Model::QueueConfiguration>(std::allocator<Aws::S3::Model::QueueConfiguration>&,
   Aws::S3::Model::QueueConfiguration*) */

void std::allocator_traits<std::allocator<Aws::S3::Model::QueueConfiguration>>::
     destroy<Aws::S3::Model::QueueConfiguration>(allocator *param_1,QueueConfiguration *param_2)

{
  __gnu_cxx::new_allocator<Aws::S3::Model::QueueConfiguration>::
  destroy<Aws::S3::Model::QueueConfiguration>
            ((new_allocator<Aws::S3::Model::QueueConfiguration> *)param_1,param_2);
  return;
}
