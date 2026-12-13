// 功能：功能未能确认。
// 名称：__relocate_a<Aws::S3::Model::MetricsConfiguration*,Aws::S3::Model::MetricsConfiguration*,std::allocator<Aws::S3::Model::MetricsConfiguration>>
// 地址：0x2f8a66
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::MetricsConfiguration* std::__relocate_a<Aws::S3::Model::MetricsConfiguration*,
   Aws::S3::Model::MetricsConfiguration*, std::allocator<Aws::S3::Model::MetricsConfiguration>
   >(Aws::S3::Model::MetricsConfiguration*, Aws::S3::Model::MetricsConfiguration*,
   Aws::S3::Model::MetricsConfiguration*, std::allocator<Aws::S3::Model::MetricsConfiguration>&) */

MetricsConfiguration *
std::
__relocate_a<Aws::S3::Model::MetricsConfiguration*,Aws::S3::Model::MetricsConfiguration*,std::allocator<Aws::S3::Model::MetricsConfiguration>>
          (MetricsConfiguration *param_1,MetricsConfiguration *param_2,MetricsConfiguration *param_3
          ,allocator *param_4)

{
  MetricsConfiguration *pMVar1;
  MetricsConfiguration *pMVar2;
  MetricsConfiguration *pMVar3;

  pMVar1 = __niter_base<Aws::S3::Model::MetricsConfiguration*>(param_1);
  pMVar2 = __niter_base<Aws::S3::Model::MetricsConfiguration*>(param_2);
  pMVar3 = __niter_base<Aws::S3::Model::MetricsConfiguration*>(param_3);
  pMVar1 = __relocate_a_1<Aws::S3::Model::MetricsConfiguration*,Aws::S3::Model::MetricsConfiguration*,std::allocator<Aws::S3::Model::MetricsConfiguration>>
                     (pMVar1,pMVar2,pMVar3,param_4);
  return pMVar1;
}
