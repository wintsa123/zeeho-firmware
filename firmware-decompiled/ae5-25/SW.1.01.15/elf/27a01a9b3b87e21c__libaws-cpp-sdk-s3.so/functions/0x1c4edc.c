// 功能：通过过程链接表转发对 std::__niter_base 的调用。
// 名称：__niter_base<Aws::S3::Model::ObjectPart*>
// 地址：0x1c4edc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ObjectPart * std::__niter_base<Aws::S3::Model::ObjectPart*>(ObjectPart *param_1)

{
  ObjectPart *pOVar1;

  pOVar1 = __niter_base<Aws::S3::Model::ObjectPart*>(param_1);
  return pOVar1;
}
