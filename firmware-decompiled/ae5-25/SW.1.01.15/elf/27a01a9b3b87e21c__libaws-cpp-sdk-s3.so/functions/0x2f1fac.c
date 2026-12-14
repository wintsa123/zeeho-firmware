// 功能：实现 _S_do_relocate：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::MetricsConfiguration>>。
// 名称：_S_do_relocate
// 地址：0x2f1fac
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::MetricsConfiguration,
   std::allocator<Aws::S3::Model::MetricsConfiguration>
   >::_S_do_relocate(Aws::S3::Model::MetricsConfiguration*, Aws::S3::Model::MetricsConfiguration*,
   Aws::S3::Model::MetricsConfiguration*, std::allocator<Aws::S3::Model::MetricsConfiguration>&,
   std::integral_constant<bool, true>) */

MetricsConfiguration *
std::
vector<Aws::S3::Model::MetricsConfiguration,std::allocator<Aws::S3::Model::MetricsConfiguration>>::
_S_do_relocate(MetricsConfiguration *param_1,MetricsConfiguration *param_2,
              MetricsConfiguration *param_3,allocator *param_4)

{
  MetricsConfiguration *pMVar1;

  pMVar1 = __relocate_a<Aws::S3::Model::MetricsConfiguration*,Aws::S3::Model::MetricsConfiguration*,std::allocator<Aws::S3::Model::MetricsConfiguration>>
                     (param_1,param_2,param_3,param_4);
  return pMVar1;
}
