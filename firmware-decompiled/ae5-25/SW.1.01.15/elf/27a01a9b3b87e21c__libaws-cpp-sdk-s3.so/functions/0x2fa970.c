// 功能：功能未能确认。
// 名称：__relocate_a<Aws::S3::Model::Rule*,Aws::S3::Model::Rule*,std::allocator<Aws::S3::Model::Rule>>
// 地址：0x2fa970
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::Rule* std::__relocate_a<Aws::S3::Model::Rule*, Aws::S3::Model::Rule*,
   std::allocator<Aws::S3::Model::Rule> >(Aws::S3::Model::Rule*, Aws::S3::Model::Rule*,
   Aws::S3::Model::Rule*, std::allocator<Aws::S3::Model::Rule>&) */

Rule * std::
       __relocate_a<Aws::S3::Model::Rule*,Aws::S3::Model::Rule*,std::allocator<Aws::S3::Model::Rule>>
                 (Rule *param_1,Rule *param_2,Rule *param_3,allocator *param_4)

{
  Rule *pRVar1;
  Rule *pRVar2;
  Rule *pRVar3;

  pRVar1 = __niter_base<Aws::S3::Model::Rule*>(param_1);
  pRVar2 = __niter_base<Aws::S3::Model::Rule*>(param_2);
  pRVar3 = __niter_base<Aws::S3::Model::Rule*>(param_3);
  pRVar1 = __relocate_a_1<Aws::S3::Model::Rule*,Aws::S3::Model::Rule*,std::allocator<Aws::S3::Model::Rule>>
                     (pRVar1,pRVar2,pRVar3,param_4);
  return pRVar1;
}
