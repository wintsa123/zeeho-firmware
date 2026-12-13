// 功能：功能未能确认。
// 名称：_Destroy<Aws::S3::Model::NoncurrentVersionTransition*>
// 地址：0x2e325e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void
   std::_Destroy<Aws::S3::Model::NoncurrentVersionTransition*>(Aws::S3::Model::NoncurrentVersionTransition*,
   Aws::S3::Model::NoncurrentVersionTransition*) */

void std::_Destroy<Aws::S3::Model::NoncurrentVersionTransition*>
               (NoncurrentVersionTransition *param_1,NoncurrentVersionTransition *param_2)

{
  _Destroy_aux<true>::__destroy<Aws::S3::Model::NoncurrentVersionTransition*>(param_1,param_2);
  return;
}
