// 功能：通过过程链接表转发对 std::__niter_base 的调用。
// 名称：__niter_base<Aws::S3::Model::IntelligentTieringConfiguration*>
// 地址：0x1bf0a4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

IntelligentTieringConfiguration *
std::__niter_base<Aws::S3::Model::IntelligentTieringConfiguration*>
          (IntelligentTieringConfiguration *param_1)

{
  IntelligentTieringConfiguration *pIVar1;

  pIVar1 = __niter_base<Aws::S3::Model::IntelligentTieringConfiguration*>(param_1);
  return pIVar1;
}
