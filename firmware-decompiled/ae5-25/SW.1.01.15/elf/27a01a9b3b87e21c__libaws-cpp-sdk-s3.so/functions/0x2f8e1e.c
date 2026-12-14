// 功能：实现 uninitialized_copy<std::move_iterator<Aws::S3::Model::CommonPrefix*>,Aws::S3::Model::CommonPrefix*>：复制、移动或整理数据；调用 std::move_iterator<Aws::S3::Model::CommonPrefix*>,Aws::S3::Model::CommonPrefix*>。
// 名称：uninitialized_copy<std::move_iterator<Aws::S3::Model::CommonPrefix*>,Aws::S3::Model::CommonPrefix*>
// 地址：0x2f8e1e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002f8e34 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::CommonPrefix*
   std::uninitialized_copy<std::move_iterator<Aws::S3::Model::CommonPrefix*>,
   Aws::S3::Model::CommonPrefix*>(std::move_iterator<Aws::S3::Model::CommonPrefix*>,
   std::move_iterator<Aws::S3::Model::CommonPrefix*>, Aws::S3::Model::CommonPrefix*) */

CommonPrefix *
std::
uninitialized_copy<std::move_iterator<Aws::S3::Model::CommonPrefix*>,Aws::S3::Model::CommonPrefix*>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  CommonPrefix *pCVar1;

  pCVar1 = __uninitialized_copy<false>::
           __uninit_copy<std::move_iterator<Aws::S3::Model::CommonPrefix*>,Aws::S3::Model::CommonPrefix*>
                     (param_1,param_2,param_3);
  return pCVar1;
}
