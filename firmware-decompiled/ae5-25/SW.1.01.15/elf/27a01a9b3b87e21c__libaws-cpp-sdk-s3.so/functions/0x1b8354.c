// 功能：通过过程链接表转发对 std::__niter_base 的调用。
// 名称：__niter_base<Aws::S3::Model::MetricsConfiguration*>
// 地址：0x1b8354
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

MetricsConfiguration *
std::__niter_base<Aws::S3::Model::MetricsConfiguration*>(MetricsConfiguration *param_1)

{
  MetricsConfiguration *pMVar1;

  pMVar1 = __niter_base<Aws::S3::Model::MetricsConfiguration*>(param_1);
  return pMVar1;
}
