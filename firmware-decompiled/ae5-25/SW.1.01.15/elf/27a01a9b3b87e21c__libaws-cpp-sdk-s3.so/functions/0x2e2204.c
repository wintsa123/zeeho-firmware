// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::S3::Model::CORSRule>
// 地址：0x2e2204
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::CORSRule>
   >::destroy<Aws::S3::Model::CORSRule>(std::allocator<Aws::S3::Model::CORSRule>&,
   Aws::S3::Model::CORSRule*) */

void std::allocator_traits<std::allocator<Aws::S3::Model::CORSRule>>::
     destroy<Aws::S3::Model::CORSRule>(allocator *param_1,CORSRule *param_2)

{
  __gnu_cxx::new_allocator<Aws::S3::Model::CORSRule>::destroy<Aws::S3::Model::CORSRule>
            ((new_allocator<Aws::S3::Model::CORSRule> *)param_1,param_2);
  return;
}
