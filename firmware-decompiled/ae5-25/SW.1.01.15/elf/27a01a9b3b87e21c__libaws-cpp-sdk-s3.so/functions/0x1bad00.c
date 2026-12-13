// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<Aws::S3::Model::LifecycleRule,Aws::S3::Model::LifecycleRule>
// 地址：0x1bad00
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::S3::Model::LifecycleRule>>::
     construct<Aws::S3::Model::LifecycleRule,Aws::S3::Model::LifecycleRule>
               (allocator *param_1,LifecycleRule *param_2,LifecycleRule *param_3)

{
  construct<Aws::S3::Model::LifecycleRule,Aws::S3::Model::LifecycleRule>(param_1,param_2,param_3);
  return;
}
