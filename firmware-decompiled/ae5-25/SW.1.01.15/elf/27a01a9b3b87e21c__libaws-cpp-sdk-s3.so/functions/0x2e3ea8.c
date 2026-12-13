// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::S3::Model::FilterRule>
// 地址：0x2e3ea8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::FilterRule>
   >::destroy<Aws::S3::Model::FilterRule>(std::allocator<Aws::S3::Model::FilterRule>&,
   Aws::S3::Model::FilterRule*) */

void std::allocator_traits<std::allocator<Aws::S3::Model::FilterRule>>::
     destroy<Aws::S3::Model::FilterRule>(allocator *param_1,FilterRule *param_2)

{
  __gnu_cxx::new_allocator<Aws::S3::Model::FilterRule>::destroy<Aws::S3::Model::FilterRule>
            ((new_allocator<Aws::S3::Model::FilterRule> *)param_1,param_2);
  return;
}
