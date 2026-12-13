// 功能：功能未能确认。
// 名称：__relocate_object_a<Aws::S3::Model::Bucket,Aws::S3::Model::Bucket,std::allocator<Aws::S3::Model::Bucket>>
// 地址：0x30280e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__relocate_object_a<Aws::S3::Model::Bucket, Aws::S3::Model::Bucket,
   std::allocator<Aws::S3::Model::Bucket> >(Aws::S3::Model::Bucket*, Aws::S3::Model::Bucket*,
   std::allocator<Aws::S3::Model::Bucket>&) */

void std::
     __relocate_object_a<Aws::S3::Model::Bucket,Aws::S3::Model::Bucket,std::allocator<Aws::S3::Model::Bucket>>
               (Bucket *param_1,Bucket *param_2,allocator *param_3)

{
  type *ptVar1;
  Bucket *pBVar2;

  ptVar1 = move<Aws::S3::Model::Bucket&>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::Bucket>>::
  construct<Aws::S3::Model::Bucket,Aws::S3::Model::Bucket>(param_3,param_1,(Bucket *)ptVar1);
  pBVar2 = __addressof<Aws::S3::Model::Bucket>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::Bucket>>::destroy<Aws::S3::Model::Bucket>
            (param_3,pBVar2);
  return;
}
