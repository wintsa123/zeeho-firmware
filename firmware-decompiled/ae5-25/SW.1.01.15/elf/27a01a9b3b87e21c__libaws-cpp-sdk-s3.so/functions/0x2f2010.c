// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::S3::Model::MetricsConfiguration>
// 地址：0x2f2010
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::S3::Model::MetricsConfiguration>::destroy<Aws::S3::Model::MetricsConfiguration>(Aws::S3::Model::MetricsConfiguration*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::MetricsConfiguration>::
destroy<Aws::S3::Model::MetricsConfiguration>
          (new_allocator<Aws::S3::Model::MetricsConfiguration> *this,MetricsConfiguration *param_1)

{
  Aws::S3::Model::MetricsConfiguration::~MetricsConfiguration(param_1);
  return;
}
