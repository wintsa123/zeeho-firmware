// 功能：通过过程链接表转发对 std::__niter_base 的调用。
// 名称：__niter_base<Aws::S3::Model::RoutingRule*>
// 地址：0x1bf4e8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RoutingRule * std::__niter_base<Aws::S3::Model::RoutingRule*>(RoutingRule *param_1)

{
  RoutingRule *pRVar1;

  pRVar1 = __niter_base<Aws::S3::Model::RoutingRule*>(param_1);
  return pRVar1;
}
