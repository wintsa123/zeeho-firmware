// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<Aws::S3::Model::AnalyticsConfiguration>
// 地址：0x1c1108
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::S3::Model::AnalyticsConfiguration>>::
     destroy<Aws::S3::Model::AnalyticsConfiguration>
               (allocator *param_1,AnalyticsConfiguration *param_2)

{
  destroy<Aws::S3::Model::AnalyticsConfiguration>(param_1,param_2);
  return;
}
