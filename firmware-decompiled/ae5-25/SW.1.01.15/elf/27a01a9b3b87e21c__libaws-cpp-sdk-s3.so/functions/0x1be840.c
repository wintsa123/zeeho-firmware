// 功能：通过过程链接表转发对 std::__niter_base 的调用。
// 名称：__niter_base<Aws::S3::Model::FilterRule*>
// 地址：0x1be840
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FilterRule * std::__niter_base<Aws::S3::Model::FilterRule*>(FilterRule *param_1)

{
  FilterRule *pFVar1;

  pFVar1 = __niter_base<Aws::S3::Model::FilterRule*>(param_1);
  return pFVar1;
}
