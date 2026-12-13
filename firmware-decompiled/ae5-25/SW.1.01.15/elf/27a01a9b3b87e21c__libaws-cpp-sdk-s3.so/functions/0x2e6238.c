// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::AnalyticsConfiguration,Aws::S3::Model::AnalyticsConfiguration>
// 地址：0x2e6238
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::AnalyticsConfiguration>
   >::construct<Aws::S3::Model::AnalyticsConfiguration,
   Aws::S3::Model::AnalyticsConfiguration>(std::allocator<Aws::S3::Model::AnalyticsConfiguration>&,
   Aws::S3::Model::AnalyticsConfiguration*, Aws::S3::Model::AnalyticsConfiguration&&) */

void std::allocator_traits<std::allocator<Aws::S3::Model::AnalyticsConfiguration>>::
     construct<Aws::S3::Model::AnalyticsConfiguration,Aws::S3::Model::AnalyticsConfiguration>
               (allocator *param_1,AnalyticsConfiguration *param_2,AnalyticsConfiguration *param_3)

{
  AnalyticsConfiguration *pAVar1;

  pAVar1 = forward<Aws::S3::Model::AnalyticsConfiguration>((type *)param_3);
  __gnu_cxx::new_allocator<Aws::S3::Model::AnalyticsConfiguration>::
  construct<Aws::S3::Model::AnalyticsConfiguration,Aws::S3::Model::AnalyticsConfiguration>
            ((new_allocator<Aws::S3::Model::AnalyticsConfiguration> *)param_1,param_2,pAVar1);
  return;
}
