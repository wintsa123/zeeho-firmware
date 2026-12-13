// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::S3::Model::LifecycleRule>
// 地址：0x2e3768
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::LifecycleRule>
   >::destroy<Aws::S3::Model::LifecycleRule>(std::allocator<Aws::S3::Model::LifecycleRule>&,
   Aws::S3::Model::LifecycleRule*) */

void std::allocator_traits<std::allocator<Aws::S3::Model::LifecycleRule>>::
     destroy<Aws::S3::Model::LifecycleRule>(allocator *param_1,LifecycleRule *param_2)

{
  __gnu_cxx::new_allocator<Aws::S3::Model::LifecycleRule>::destroy<Aws::S3::Model::LifecycleRule>
            ((new_allocator<Aws::S3::Model::LifecycleRule> *)param_1,param_2);
  return;
}
