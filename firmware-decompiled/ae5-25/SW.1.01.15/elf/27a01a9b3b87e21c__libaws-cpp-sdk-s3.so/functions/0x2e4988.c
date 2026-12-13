// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::QueueConfiguration,Aws::S3::Model::QueueConfiguration>
// 地址：0x2e4988
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::QueueConfiguration>
   >::construct<Aws::S3::Model::QueueConfiguration,
   Aws::S3::Model::QueueConfiguration>(std::allocator<Aws::S3::Model::QueueConfiguration>&,
   Aws::S3::Model::QueueConfiguration*, Aws::S3::Model::QueueConfiguration&&) */

void std::allocator_traits<std::allocator<Aws::S3::Model::QueueConfiguration>>::
     construct<Aws::S3::Model::QueueConfiguration,Aws::S3::Model::QueueConfiguration>
               (allocator *param_1,QueueConfiguration *param_2,QueueConfiguration *param_3)

{
  QueueConfiguration *pQVar1;

  pQVar1 = forward<Aws::S3::Model::QueueConfiguration>((type *)param_3);
  __gnu_cxx::new_allocator<Aws::S3::Model::QueueConfiguration>::
  construct<Aws::S3::Model::QueueConfiguration,Aws::S3::Model::QueueConfiguration>
            ((new_allocator<Aws::S3::Model::QueueConfiguration> *)param_1,param_2,pQVar1);
  return;
}
