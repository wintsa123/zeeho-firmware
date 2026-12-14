// 功能：实现 __relocate_a_1<Aws::S3::Model::MetricsConfiguration*,Aws::S3::Model::MetricsConfiguration*,std::a…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::MetricsConfiguration> >、std::allocator<Aws::S3::Model::MetricsConfiguration>>、__addressof<Aws::S3::Model::Metric…
// 名称：__relocate_a_1<Aws::S3::Model::MetricsConfiguration*,Aws::S3::Model::MetricsConfiguration*,std::allocator<Aws::S3::Model::MetricsConfiguration>>
// 地址：0x2fdc0e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::MetricsConfiguration* std::__relocate_a_1<Aws::S3::Model::MetricsConfiguration*,
   Aws::S3::Model::MetricsConfiguration*, std::allocator<Aws::S3::Model::MetricsConfiguration>
   >(Aws::S3::Model::MetricsConfiguration*, Aws::S3::Model::MetricsConfiguration*,
   Aws::S3::Model::MetricsConfiguration*, std::allocator<Aws::S3::Model::MetricsConfiguration>&) */

MetricsConfiguration *
std::
__relocate_a_1<Aws::S3::Model::MetricsConfiguration*,Aws::S3::Model::MetricsConfiguration*,std::allocator<Aws::S3::Model::MetricsConfiguration>>
          (MetricsConfiguration *param_1,MetricsConfiguration *param_2,MetricsConfiguration *param_3
          ,allocator *param_4)

{
  MetricsConfiguration *pMVar1;
  MetricsConfiguration *pMVar2;
  MetricsConfiguration *local_1c;
  MetricsConfiguration *local_14;

  local_14 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 0xe0) {
    pMVar1 = __addressof<Aws::S3::Model::MetricsConfiguration>(local_14);
    pMVar2 = __addressof<Aws::S3::Model::MetricsConfiguration>(local_1c);
    __relocate_object_a<Aws::S3::Model::MetricsConfiguration,Aws::S3::Model::MetricsConfiguration,std::allocator<Aws::S3::Model::MetricsConfiguration>>
              (pMVar1,pMVar2,param_4);
    local_14 = local_14 + 0xe0;
  }
  return local_14;
}
