// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::Bucket,Aws::S3::Model::Bucket>
// 地址：0x2e70b0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::Bucket>
   >::construct<Aws::S3::Model::Bucket,
   Aws::S3::Model::Bucket>(std::allocator<Aws::S3::Model::Bucket>&, Aws::S3::Model::Bucket*,
   Aws::S3::Model::Bucket&&) */

void std::allocator_traits<std::allocator<Aws::S3::Model::Bucket>>::
     construct<Aws::S3::Model::Bucket,Aws::S3::Model::Bucket>
               (allocator *param_1,Bucket *param_2,Bucket *param_3)

{
  Bucket *pBVar1;

  pBVar1 = forward<Aws::S3::Model::Bucket>((type *)param_3);
  __gnu_cxx::new_allocator<Aws::S3::Model::Bucket>::
  construct<Aws::S3::Model::Bucket,Aws::S3::Model::Bucket>
            ((new_allocator<Aws::S3::Model::Bucket> *)param_1,param_2,pBVar1);
  return;
}
