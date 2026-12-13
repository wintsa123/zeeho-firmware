// 功能：通过过程链接表转发对 std::__niter_wrap 的调用。
// 名称：__niter_wrap<Aws::S3::Model::Event*>
// 地址：0x1b59b4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Event * std::__niter_wrap<Aws::S3::Model::Event*>(Event **param_1,Event *param_2)

{
  Event *pEVar1;

  pEVar1 = __niter_wrap<Aws::S3::Model::Event*>(param_1,param_2);
  return pEVar1;
}
