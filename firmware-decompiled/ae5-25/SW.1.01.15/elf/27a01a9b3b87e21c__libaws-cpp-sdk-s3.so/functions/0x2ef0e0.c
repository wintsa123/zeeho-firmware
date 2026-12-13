// 功能：原样返回传入的 param_1。
// 名称：__niter_base<Aws::S3::Model::DeletedObject*>
// 地址：0x2ef0e0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::DeletedObject*
   std::__niter_base<Aws::S3::Model::DeletedObject*>(Aws::S3::Model::DeletedObject*) */

DeletedObject * std::__niter_base<Aws::S3::Model::DeletedObject*>(DeletedObject *param_1)

{
  return param_1;
}
