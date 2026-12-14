// 功能：实现 __relocate_object_a<Aws::S3::Model::MetricsConfiguration,Aws::S3::Model::MetricsConfiguration,std…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::MetricsConfiguration> >、std::allocator<Aws::S3::Model::MetricsConfiguration>>、move<Aws::S3::Model::MetricsConfig…
// 名称：__relocate_object_a<Aws::S3::Model::MetricsConfiguration,Aws::S3::Model::MetricsConfiguration,std::allocator<Aws::S3::Model::MetricsConfiguration>>
// 地址：0x30274e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__relocate_object_a<Aws::S3::Model::MetricsConfiguration,
   Aws::S3::Model::MetricsConfiguration, std::allocator<Aws::S3::Model::MetricsConfiguration>
   >(Aws::S3::Model::MetricsConfiguration*, Aws::S3::Model::MetricsConfiguration*,
   std::allocator<Aws::S3::Model::MetricsConfiguration>&) */

void std::
     __relocate_object_a<Aws::S3::Model::MetricsConfiguration,Aws::S3::Model::MetricsConfiguration,std::allocator<Aws::S3::Model::MetricsConfiguration>>
               (MetricsConfiguration *param_1,MetricsConfiguration *param_2,allocator *param_3)

{
  type *ptVar1;
  MetricsConfiguration *pMVar2;

  ptVar1 = move<Aws::S3::Model::MetricsConfiguration&>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::MetricsConfiguration>>::
  construct<Aws::S3::Model::MetricsConfiguration,Aws::S3::Model::MetricsConfiguration>
            (param_3,param_1,(MetricsConfiguration *)ptVar1);
  pMVar2 = __addressof<Aws::S3::Model::MetricsConfiguration>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::MetricsConfiguration>>::
  destroy<Aws::S3::Model::MetricsConfiguration>(param_3,pMVar2);
  return;
}
