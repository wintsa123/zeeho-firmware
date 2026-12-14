// 功能：实现 _S_do_relocate：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::AnalyticsConfiguration>>。
// 名称：_S_do_relocate
// 地址：0x2f1bc6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::AnalyticsConfiguration,
   std::allocator<Aws::S3::Model::AnalyticsConfiguration>
   >::_S_do_relocate(Aws::S3::Model::AnalyticsConfiguration*,
   Aws::S3::Model::AnalyticsConfiguration*, Aws::S3::Model::AnalyticsConfiguration*,
   std::allocator<Aws::S3::Model::AnalyticsConfiguration>&, std::integral_constant<bool, true>) */

AnalyticsConfiguration *
std::
vector<Aws::S3::Model::AnalyticsConfiguration,std::allocator<Aws::S3::Model::AnalyticsConfiguration>>
::_S_do_relocate(AnalyticsConfiguration *param_1,AnalyticsConfiguration *param_2,
                AnalyticsConfiguration *param_3,allocator *param_4)

{
  AnalyticsConfiguration *pAVar1;

  pAVar1 = __relocate_a<Aws::S3::Model::AnalyticsConfiguration*,Aws::S3::Model::AnalyticsConfiguration*,std::allocator<Aws::S3::Model::AnalyticsConfiguration>>
                     (param_1,param_2,param_3,param_4);
  return pAVar1;
}
