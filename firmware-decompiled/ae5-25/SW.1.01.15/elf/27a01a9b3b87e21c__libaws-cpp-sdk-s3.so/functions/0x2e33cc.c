// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::S3::Model::NoncurrentVersionTransition>
// 地址：0x2e33cc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::NoncurrentVersionTransition>
   >::destroy<Aws::S3::Model::NoncurrentVersionTransition>(std::allocator<Aws::S3::Model::NoncurrentVersionTransition>&,
   Aws::S3::Model::NoncurrentVersionTransition*) */

void std::allocator_traits<std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>::
     destroy<Aws::S3::Model::NoncurrentVersionTransition>
               (allocator *param_1,NoncurrentVersionTransition *param_2)

{
  __gnu_cxx::new_allocator<Aws::S3::Model::NoncurrentVersionTransition>::
  destroy<Aws::S3::Model::NoncurrentVersionTransition>((NoncurrentVersionTransition *)param_1);
  return;
}
