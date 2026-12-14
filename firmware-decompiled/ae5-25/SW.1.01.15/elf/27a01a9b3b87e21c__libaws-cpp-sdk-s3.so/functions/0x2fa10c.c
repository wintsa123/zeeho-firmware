// 功能：实现 __relocate_a<Aws::S3::Model::CompletedPart*,Aws::S3::Model::CompletedPart*,std::allocator<Aws::S3…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::CompletedPart> >、std::allocator<Aws::S3::Model::CompletedPart>>、__niter_base<Aws::S3::Model::CompletedPart*>。
// 名称：__relocate_a<Aws::S3::Model::CompletedPart*,Aws::S3::Model::CompletedPart*,std::allocator<Aws::S3::Model::CompletedPart>>
// 地址：0x2fa10c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::CompletedPart* std::__relocate_a<Aws::S3::Model::CompletedPart*,
   Aws::S3::Model::CompletedPart*, std::allocator<Aws::S3::Model::CompletedPart>
   >(Aws::S3::Model::CompletedPart*, Aws::S3::Model::CompletedPart*, Aws::S3::Model::CompletedPart*,
   std::allocator<Aws::S3::Model::CompletedPart>&) */

CompletedPart *
std::
__relocate_a<Aws::S3::Model::CompletedPart*,Aws::S3::Model::CompletedPart*,std::allocator<Aws::S3::Model::CompletedPart>>
          (CompletedPart *param_1,CompletedPart *param_2,CompletedPart *param_3,allocator *param_4)

{
  CompletedPart *pCVar1;
  CompletedPart *pCVar2;
  CompletedPart *pCVar3;

  pCVar1 = __niter_base<Aws::S3::Model::CompletedPart*>(param_1);
  pCVar2 = __niter_base<Aws::S3::Model::CompletedPart*>(param_2);
  pCVar3 = __niter_base<Aws::S3::Model::CompletedPart*>(param_3);
  pCVar1 = __relocate_a_1<Aws::S3::Model::CompletedPart*,Aws::S3::Model::CompletedPart*,std::allocator<Aws::S3::Model::CompletedPart>>
                     (pCVar1,pCVar2,pCVar3,param_4);
  return pCVar1;
}
