// 功能：实现 __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::MultipartUpload*>,Aws::S3::Model::Multi…：复制、移动或整理数据；使用常量 0x002f22de。
// 名称：__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::MultipartUpload*>,Aws::S3::Model::MultipartUpload*,Aws::S3::Model::MultipartUpload>
// 地址：0x2f22ca
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002f22de */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::MultipartUpload*
   std::__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::MultipartUpload*>,
   Aws::S3::Model::MultipartUpload*,
   Aws::S3::Model::MultipartUpload>(std::move_iterator<Aws::S3::Model::MultipartUpload*>,
   std::move_iterator<Aws::S3::Model::MultipartUpload*>, Aws::S3::Model::MultipartUpload*,
   std::allocator<Aws::S3::Model::MultipartUpload>&) */

MultipartUpload *
std::
__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::MultipartUpload*>,Aws::S3::Model::MultipartUpload*,Aws::S3::Model::MultipartUpload>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  MultipartUpload *pMVar1;

  pMVar1 = uninitialized_copy<std::move_iterator<Aws::S3::Model::MultipartUpload*>,Aws::S3::Model::MultipartUpload*>
                     (param_1,param_2,param_3);
  return pMVar1;
}
