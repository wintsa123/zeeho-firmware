// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::S3::Model::TopicConfiguration>
// 地址：0x2e45bc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::TopicConfiguration>
   >::destroy<Aws::S3::Model::TopicConfiguration>(std::allocator<Aws::S3::Model::TopicConfiguration>&,
   Aws::S3::Model::TopicConfiguration*) */

void std::allocator_traits<std::allocator<Aws::S3::Model::TopicConfiguration>>::
     destroy<Aws::S3::Model::TopicConfiguration>(allocator *param_1,TopicConfiguration *param_2)

{
  __gnu_cxx::new_allocator<Aws::S3::Model::TopicConfiguration>::
  destroy<Aws::S3::Model::TopicConfiguration>
            ((new_allocator<Aws::S3::Model::TopicConfiguration> *)param_1,param_2);
  return;
}
