// 功能：实现 __relocate_a_1<Aws::S3::Model::AnalyticsConfiguration*,Aws::S3::Model::AnalyticsConfiguration*,st…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::AnalyticsConfiguration> >、std::allocator<Aws::S3::Model::AnalyticsConfiguration>>、__addressof<Aws::S3::Model::An…
// 名称：__relocate_a_1<Aws::S3::Model::AnalyticsConfiguration*,Aws::S3::Model::AnalyticsConfiguration*,std::allocator<Aws::S3::Model::AnalyticsConfiguration>>
// 地址：0x2fd96e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::AnalyticsConfiguration*
   std::__relocate_a_1<Aws::S3::Model::AnalyticsConfiguration*,
   Aws::S3::Model::AnalyticsConfiguration*, std::allocator<Aws::S3::Model::AnalyticsConfiguration>
   >(Aws::S3::Model::AnalyticsConfiguration*, Aws::S3::Model::AnalyticsConfiguration*,
   Aws::S3::Model::AnalyticsConfiguration*, std::allocator<Aws::S3::Model::AnalyticsConfiguration>&)
    */

AnalyticsConfiguration *
std::
__relocate_a_1<Aws::S3::Model::AnalyticsConfiguration*,Aws::S3::Model::AnalyticsConfiguration*,std::allocator<Aws::S3::Model::AnalyticsConfiguration>>
          (AnalyticsConfiguration *param_1,AnalyticsConfiguration *param_2,
          AnalyticsConfiguration *param_3,allocator *param_4)

{
  AnalyticsConfiguration *pAVar1;
  AnalyticsConfiguration *pAVar2;
  AnalyticsConfiguration *local_1c;
  AnalyticsConfiguration *local_14;

  local_14 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 0x11c) {
    pAVar1 = __addressof<Aws::S3::Model::AnalyticsConfiguration>(local_14);
    pAVar2 = __addressof<Aws::S3::Model::AnalyticsConfiguration>(local_1c);
    __relocate_object_a<Aws::S3::Model::AnalyticsConfiguration,Aws::S3::Model::AnalyticsConfiguration,std::allocator<Aws::S3::Model::AnalyticsConfiguration>>
              (pAVar1,pAVar2,param_4);
    local_14 = local_14 + 0x11c;
  }
  return local_14;
}
