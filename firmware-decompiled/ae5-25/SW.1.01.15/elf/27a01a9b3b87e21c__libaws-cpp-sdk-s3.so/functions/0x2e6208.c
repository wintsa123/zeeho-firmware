// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::S3::Model::AnalyticsConfiguration>
// 地址：0x2e6208
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::AnalyticsConfiguration>
   >::destroy<Aws::S3::Model::AnalyticsConfiguration>(std::allocator<Aws::S3::Model::AnalyticsConfiguration>&,
   Aws::S3::Model::AnalyticsConfiguration*) */

void std::allocator_traits<std::allocator<Aws::S3::Model::AnalyticsConfiguration>>::
     destroy<Aws::S3::Model::AnalyticsConfiguration>
               (allocator *param_1,AnalyticsConfiguration *param_2)

{
  __gnu_cxx::new_allocator<Aws::S3::Model::AnalyticsConfiguration>::
  destroy<Aws::S3::Model::AnalyticsConfiguration>
            ((new_allocator<Aws::S3::Model::AnalyticsConfiguration> *)param_1,param_2);
  return;
}
