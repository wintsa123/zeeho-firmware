// 功能：实现 __relocate_a<Aws::S3::Model::IntelligentTieringConfiguration*,Aws::S3::Model::IntelligentTieringC…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::IntelligentTieringConfiguration> >、std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>、__niter_base…
// 名称：__relocate_a<Aws::S3::Model::IntelligentTieringConfiguration*,Aws::S3::Model::IntelligentTieringConfiguration*,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>
// 地址：0x2f8826
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::IntelligentTieringConfiguration*
   std::__relocate_a<Aws::S3::Model::IntelligentTieringConfiguration*,
   Aws::S3::Model::IntelligentTieringConfiguration*,
   std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>
   >(Aws::S3::Model::IntelligentTieringConfiguration*,
   Aws::S3::Model::IntelligentTieringConfiguration*,
   Aws::S3::Model::IntelligentTieringConfiguration*,
   std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>&) */

IntelligentTieringConfiguration *
std::
__relocate_a<Aws::S3::Model::IntelligentTieringConfiguration*,Aws::S3::Model::IntelligentTieringConfiguration*,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>
          (IntelligentTieringConfiguration *param_1,IntelligentTieringConfiguration *param_2,
          IntelligentTieringConfiguration *param_3,allocator *param_4)

{
  IntelligentTieringConfiguration *pIVar1;
  IntelligentTieringConfiguration *pIVar2;
  IntelligentTieringConfiguration *pIVar3;

  pIVar1 = __niter_base<Aws::S3::Model::IntelligentTieringConfiguration*>(param_1);
  pIVar2 = __niter_base<Aws::S3::Model::IntelligentTieringConfiguration*>(param_2);
  pIVar3 = __niter_base<Aws::S3::Model::IntelligentTieringConfiguration*>(param_3);
  pIVar1 = __relocate_a_1<Aws::S3::Model::IntelligentTieringConfiguration*,Aws::S3::Model::IntelligentTieringConfiguration*,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>
                     (pIVar1,pIVar2,pIVar3,param_4);
  return pIVar1;
}
