// 功能：实现 __relocate_a<Aws::S3::Model::NoncurrentVersionTransition*,Aws::S3::Model::NoncurrentVersionTransi…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::NoncurrentVersionTransition> >、std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>、__niter_base<Aws::S3…
// 名称：__relocate_a<Aws::S3::Model::NoncurrentVersionTransition*,Aws::S3::Model::NoncurrentVersionTransition*,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>
// 地址：0x2f7836
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::NoncurrentVersionTransition*
   std::__relocate_a<Aws::S3::Model::NoncurrentVersionTransition*,
   Aws::S3::Model::NoncurrentVersionTransition*,
   std::allocator<Aws::S3::Model::NoncurrentVersionTransition>
   >(Aws::S3::Model::NoncurrentVersionTransition*, Aws::S3::Model::NoncurrentVersionTransition*,
   Aws::S3::Model::NoncurrentVersionTransition*,
   std::allocator<Aws::S3::Model::NoncurrentVersionTransition>&) */

NoncurrentVersionTransition *
std::
__relocate_a<Aws::S3::Model::NoncurrentVersionTransition*,Aws::S3::Model::NoncurrentVersionTransition*,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>
          (NoncurrentVersionTransition *param_1,NoncurrentVersionTransition *param_2,
          NoncurrentVersionTransition *param_3,allocator *param_4)

{
  NoncurrentVersionTransition *pNVar1;
  NoncurrentVersionTransition *pNVar2;
  NoncurrentVersionTransition *pNVar3;

  pNVar1 = __niter_base<Aws::S3::Model::NoncurrentVersionTransition*>(param_1);
  pNVar2 = __niter_base<Aws::S3::Model::NoncurrentVersionTransition*>(param_2);
  pNVar3 = __niter_base<Aws::S3::Model::NoncurrentVersionTransition*>(param_3);
  pNVar1 = __relocate_a_1<Aws::S3::Model::NoncurrentVersionTransition*,Aws::S3::Model::NoncurrentVersionTransition*,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>
                     (pNVar1,pNVar2,pNVar3,param_4);
  return pNVar1;
}
