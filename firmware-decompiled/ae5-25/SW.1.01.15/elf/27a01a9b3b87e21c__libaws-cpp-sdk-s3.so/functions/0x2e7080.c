// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::S3::Model::Bucket>
// 地址：0x2e7080
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::Bucket>
   >::destroy<Aws::S3::Model::Bucket>(std::allocator<Aws::S3::Model::Bucket>&,
   Aws::S3::Model::Bucket*) */

void std::allocator_traits<std::allocator<Aws::S3::Model::Bucket>>::destroy<Aws::S3::Model::Bucket>
               (allocator *param_1,Bucket *param_2)

{
  __gnu_cxx::new_allocator<Aws::S3::Model::Bucket>::destroy<Aws::S3::Model::Bucket>
            ((new_allocator<Aws::S3::Model::Bucket> *)param_1,param_2);
  return;
}
