// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<Aws::S3::Model::MetricsConfiguration>
// 地址：0x1be030
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

MetricsConfiguration *
std::__addressof<Aws::S3::Model::MetricsConfiguration>(MetricsConfiguration *param_1)

{
  MetricsConfiguration *pMVar1;

  pMVar1 = __addressof<Aws::S3::Model::MetricsConfiguration>(param_1);
  return pMVar1;
}
