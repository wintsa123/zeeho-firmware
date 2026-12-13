// 功能：通过过程链接表转发对 std::__niter_base 的调用。
// 名称：__niter_base<Aws::S3::Model::QueueConfiguration*>
// 地址：0x1c7138
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

QueueConfiguration *
std::__niter_base<Aws::S3::Model::QueueConfiguration*>(QueueConfiguration *param_1)

{
  QueueConfiguration *pQVar1;

  pQVar1 = __niter_base<Aws::S3::Model::QueueConfiguration*>(param_1);
  return pQVar1;
}
