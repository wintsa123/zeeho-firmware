// 功能：实现 __relocate_a<Aws::S3::Model::AnalyticsConfiguration*,Aws::S3::Model::AnalyticsConfiguration*,std:…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::AnalyticsConfiguration> >、std::allocator<Aws::S3::Model::AnalyticsConfiguration>>、__niter_base<Aws::S3::Model::A…
// 名称：__relocate_a<Aws::S3::Model::AnalyticsConfiguration*,Aws::S3::Model::AnalyticsConfiguration*,std::allocator<Aws::S3::Model::AnalyticsConfiguration>>
// 地址：0x2f8706
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::AnalyticsConfiguration*
   std::__relocate_a<Aws::S3::Model::AnalyticsConfiguration*,
   Aws::S3::Model::AnalyticsConfiguration*, std::allocator<Aws::S3::Model::AnalyticsConfiguration>
   >(Aws::S3::Model::AnalyticsConfiguration*, Aws::S3::Model::AnalyticsConfiguration*,
   Aws::S3::Model::AnalyticsConfiguration*, std::allocator<Aws::S3::Model::AnalyticsConfiguration>&)
    */

AnalyticsConfiguration *
std::
__relocate_a<Aws::S3::Model::AnalyticsConfiguration*,Aws::S3::Model::AnalyticsConfiguration*,std::allocator<Aws::S3::Model::AnalyticsConfiguration>>
          (AnalyticsConfiguration *param_1,AnalyticsConfiguration *param_2,
          AnalyticsConfiguration *param_3,allocator *param_4)

{
  AnalyticsConfiguration *pAVar1;
  AnalyticsConfiguration *pAVar2;
  AnalyticsConfiguration *pAVar3;

  pAVar1 = __niter_base<Aws::S3::Model::AnalyticsConfiguration*>(param_1);
  pAVar2 = __niter_base<Aws::S3::Model::AnalyticsConfiguration*>(param_2);
  pAVar3 = __niter_base<Aws::S3::Model::AnalyticsConfiguration*>(param_3);
  pAVar1 = __relocate_a_1<Aws::S3::Model::AnalyticsConfiguration*,Aws::S3::Model::AnalyticsConfiguration*,std::allocator<Aws::S3::Model::AnalyticsConfiguration>>
                     (pAVar1,pAVar2,pAVar3,param_4);
  return pAVar1;
}
