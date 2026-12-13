// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::TargetGrant,Aws::S3::Model::TargetGrant>
// 地址：0x2e3b3c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::TargetGrant>
   >::construct<Aws::S3::Model::TargetGrant,
   Aws::S3::Model::TargetGrant>(std::allocator<Aws::S3::Model::TargetGrant>&,
   Aws::S3::Model::TargetGrant*, Aws::S3::Model::TargetGrant&&) */

void std::allocator_traits<std::allocator<Aws::S3::Model::TargetGrant>>::
     construct<Aws::S3::Model::TargetGrant,Aws::S3::Model::TargetGrant>
               (allocator *param_1,TargetGrant *param_2,TargetGrant *param_3)

{
  TargetGrant *pTVar1;

  pTVar1 = forward<Aws::S3::Model::TargetGrant>((type *)param_3);
  __gnu_cxx::new_allocator<Aws::S3::Model::TargetGrant>::
  construct<Aws::S3::Model::TargetGrant,Aws::S3::Model::TargetGrant>
            ((new_allocator<Aws::S3::Model::TargetGrant> *)param_1,param_2,pTVar1);
  return;
}
