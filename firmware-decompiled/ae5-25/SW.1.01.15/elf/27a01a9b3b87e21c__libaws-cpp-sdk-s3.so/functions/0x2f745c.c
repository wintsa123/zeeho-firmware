// 功能：实现 uninitialized_copy<std::move_iterator<Aws::S3::Model::ServerSideEncryptionRule*>,Aws::S3::Model::…：复制、移动或整理数据；使用常量 0x002f7472。
// 名称：uninitialized_copy<std::move_iterator<Aws::S3::Model::ServerSideEncryptionRule*>,Aws::S3::Model::ServerSideEncryptionRule*>
// 地址：0x2f745c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002f7472 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::ServerSideEncryptionRule*
   std::uninitialized_copy<std::move_iterator<Aws::S3::Model::ServerSideEncryptionRule*>,
   Aws::S3::Model::ServerSideEncryptionRule*>(std::move_iterator<Aws::S3::Model::ServerSideEncryptionRule*>,
   std::move_iterator<Aws::S3::Model::ServerSideEncryptionRule*>,
   Aws::S3::Model::ServerSideEncryptionRule*) */

ServerSideEncryptionRule *
std::
uninitialized_copy<std::move_iterator<Aws::S3::Model::ServerSideEncryptionRule*>,Aws::S3::Model::ServerSideEncryptionRule*>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  ServerSideEncryptionRule *pSVar1;

  pSVar1 = __uninitialized_copy<false>::
           __uninit_copy<std::move_iterator<Aws::S3::Model::ServerSideEncryptionRule*>,Aws::S3::Model::ServerSideEncryptionRule*>
                     (param_1,param_2,param_3);
  return pSVar1;
}
