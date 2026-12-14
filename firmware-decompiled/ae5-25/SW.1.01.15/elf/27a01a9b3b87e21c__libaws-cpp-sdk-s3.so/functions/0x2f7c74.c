// 功能：实现 uninitialized_copy<std::move_iterator<Aws::S3::Model::FilterRule*>,Aws::S3::Model::FilterRule*>：复制、移动或整理数据；调用 std::move_iterator<Aws::S3::Model::FilterRule*>, Aws::S3::Model::FilterRule*>、std::move_iterator<Aws::S3::Model::FilterRule*>,Aws::S3::Model::Fi…
// 名称：uninitialized_copy<std::move_iterator<Aws::S3::Model::FilterRule*>,Aws::S3::Model::FilterRule*>
// 地址：0x2f7c74
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002f7c8a */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::FilterRule*
   std::uninitialized_copy<std::move_iterator<Aws::S3::Model::FilterRule*>,
   Aws::S3::Model::FilterRule*>(std::move_iterator<Aws::S3::Model::FilterRule*>,
   std::move_iterator<Aws::S3::Model::FilterRule*>, Aws::S3::Model::FilterRule*) */

FilterRule *
std::uninitialized_copy<std::move_iterator<Aws::S3::Model::FilterRule*>,Aws::S3::Model::FilterRule*>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FilterRule *pFVar1;

  pFVar1 = __uninitialized_copy<false>::
           __uninit_copy<std::move_iterator<Aws::S3::Model::FilterRule*>,Aws::S3::Model::FilterRule*>
                     (param_1,param_2,param_3);
  return pFVar1;
}
