// 功能：实现 _Destroy<Aws::S3::Model::NoncurrentVersionTransition*,Aws::S3::Model::NoncurrentVersionTransition>：清理、释放相关资源或注销对象；调用 _Destroy<Aws::S3::Model::NoncurrentVersionTransition*>。
// 名称：_Destroy<Aws::S3::Model::NoncurrentVersionTransition*,Aws::S3::Model::NoncurrentVersionTransition>
// 地址：0x2d4360
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<Aws::S3::Model::NoncurrentVersionTransition*,
   Aws::S3::Model::NoncurrentVersionTransition>(Aws::S3::Model::NoncurrentVersionTransition*,
   Aws::S3::Model::NoncurrentVersionTransition*,
   std::allocator<Aws::S3::Model::NoncurrentVersionTransition>&) */

void std::
     _Destroy<Aws::S3::Model::NoncurrentVersionTransition*,Aws::S3::Model::NoncurrentVersionTransition>
               (NoncurrentVersionTransition *param_1,NoncurrentVersionTransition *param_2,
               allocator *param_3)

{
  _Destroy<Aws::S3::Model::NoncurrentVersionTransition*>(param_1,param_2);
  return;
}
