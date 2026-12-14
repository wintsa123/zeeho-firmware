// 功能：实现 __relocate_a<Aws::S3::Model::TargetGrant*,Aws::S3::Model::TargetGrant*,std::allocator<Aws::S3::Mo…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::TargetGrant> >、std::allocator<Aws::S3::Model::TargetGrant>>、__niter_base<Aws::S3::Model::TargetGrant*>。
// 名称：__relocate_a<Aws::S3::Model::TargetGrant*,Aws::S3::Model::TargetGrant*,std::allocator<Aws::S3::Model::TargetGrant>>
// 地址：0x2f7ae4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::TargetGrant* std::__relocate_a<Aws::S3::Model::TargetGrant*,
   Aws::S3::Model::TargetGrant*, std::allocator<Aws::S3::Model::TargetGrant>
   >(Aws::S3::Model::TargetGrant*, Aws::S3::Model::TargetGrant*, Aws::S3::Model::TargetGrant*,
   std::allocator<Aws::S3::Model::TargetGrant>&) */

TargetGrant *
std::
__relocate_a<Aws::S3::Model::TargetGrant*,Aws::S3::Model::TargetGrant*,std::allocator<Aws::S3::Model::TargetGrant>>
          (TargetGrant *param_1,TargetGrant *param_2,TargetGrant *param_3,allocator *param_4)

{
  TargetGrant *pTVar1;
  TargetGrant *pTVar2;
  TargetGrant *pTVar3;

  pTVar1 = __niter_base<Aws::S3::Model::TargetGrant*>(param_1);
  pTVar2 = __niter_base<Aws::S3::Model::TargetGrant*>(param_2);
  pTVar3 = __niter_base<Aws::S3::Model::TargetGrant*>(param_3);
  pTVar1 = __relocate_a_1<Aws::S3::Model::TargetGrant*,Aws::S3::Model::TargetGrant*,std::allocator<Aws::S3::Model::TargetGrant>>
                     (pTVar1,pTVar2,pTVar3,param_4);
  return pTVar1;
}
