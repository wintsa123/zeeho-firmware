// 功能：原样返回传入的 param_1。
// 名称：__niter_base<Aws::S3::Model::ObjectIdentifier*>
// 地址：0x2f48c4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::ObjectIdentifier*
   std::__niter_base<Aws::S3::Model::ObjectIdentifier*>(Aws::S3::Model::ObjectIdentifier*) */

ObjectIdentifier * std::__niter_base<Aws::S3::Model::ObjectIdentifier*>(ObjectIdentifier *param_1)

{
  return param_1;
}
