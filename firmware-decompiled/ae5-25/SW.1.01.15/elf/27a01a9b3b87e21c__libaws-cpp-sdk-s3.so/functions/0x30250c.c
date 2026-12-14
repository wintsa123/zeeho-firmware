// 功能：实现 __relocate_object_a<Aws::S3::Model::AnalyticsConfiguration,Aws::S3::Model::AnalyticsConfiguration…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::AnalyticsConfiguration> >、std::allocator<Aws::S3::Model::AnalyticsConfiguration>>、move<Aws::S3::Model::Analytics…
// 名称：__relocate_object_a<Aws::S3::Model::AnalyticsConfiguration,Aws::S3::Model::AnalyticsConfiguration,std::allocator<Aws::S3::Model::AnalyticsConfiguration>>
// 地址：0x30250c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__relocate_object_a<Aws::S3::Model::AnalyticsConfiguration,
   Aws::S3::Model::AnalyticsConfiguration, std::allocator<Aws::S3::Model::AnalyticsConfiguration>
   >(Aws::S3::Model::AnalyticsConfiguration*, Aws::S3::Model::AnalyticsConfiguration*,
   std::allocator<Aws::S3::Model::AnalyticsConfiguration>&) */

void std::
     __relocate_object_a<Aws::S3::Model::AnalyticsConfiguration,Aws::S3::Model::AnalyticsConfiguration,std::allocator<Aws::S3::Model::AnalyticsConfiguration>>
               (AnalyticsConfiguration *param_1,AnalyticsConfiguration *param_2,allocator *param_3)

{
  type *ptVar1;
  AnalyticsConfiguration *pAVar2;

  ptVar1 = move<Aws::S3::Model::AnalyticsConfiguration&>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::AnalyticsConfiguration>>::
  construct<Aws::S3::Model::AnalyticsConfiguration,Aws::S3::Model::AnalyticsConfiguration>
            (param_3,param_1,(AnalyticsConfiguration *)ptVar1);
  pAVar2 = __addressof<Aws::S3::Model::AnalyticsConfiguration>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::AnalyticsConfiguration>>::
  destroy<Aws::S3::Model::AnalyticsConfiguration>(param_3,pAVar2);
  return;
}
