// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::MetricsConfiguration,Aws::S3::Model::MetricsConfiguration>
// 地址：0x2f2028
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::S3::Model::MetricsConfiguration>::construct<Aws::S3::Model::MetricsConfiguration,
   Aws::S3::Model::MetricsConfiguration>(Aws::S3::Model::MetricsConfiguration*,
   Aws::S3::Model::MetricsConfiguration&&) */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::MetricsConfiguration>::
construct<Aws::S3::Model::MetricsConfiguration,Aws::S3::Model::MetricsConfiguration>
          (new_allocator<Aws::S3::Model::MetricsConfiguration> *this,MetricsConfiguration *param_1,
          MetricsConfiguration *param_2)

{
  MetricsConfiguration *pMVar1;
  MetricsConfiguration *this_00;

  pMVar1 = std::forward<Aws::S3::Model::MetricsConfiguration>((type *)param_2);
  this_00 = operator_new(0xe0,param_1);
  Aws::S3::Model::MetricsConfiguration::MetricsConfiguration(this_00,pMVar1);
  return;
}
