// 功能：通过过程链接表转发对 std::__niter_base 的调用。
// 名称：__niter_base<Aws::S3::Model::AnalyticsConfiguration*>
// 地址：0x1c5854
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AnalyticsConfiguration *
std::__niter_base<Aws::S3::Model::AnalyticsConfiguration*>(AnalyticsConfiguration *param_1)

{
  AnalyticsConfiguration *pAVar1;

  pAVar1 = __niter_base<Aws::S3::Model::AnalyticsConfiguration*>(param_1);
  return pAVar1;
}
