// 功能：实现 uninitialized_copy<std::move_iterator<Aws::S3::Model::DeletedObject*>,Aws::S3::Model::DeletedObje…：复制、移动或整理数据；使用常量 0x002f6e56。
// 名称：uninitialized_copy<std::move_iterator<Aws::S3::Model::DeletedObject*>,Aws::S3::Model::DeletedObject*>
// 地址：0x2f6e40
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002f6e56 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::DeletedObject*
   std::uninitialized_copy<std::move_iterator<Aws::S3::Model::DeletedObject*>,
   Aws::S3::Model::DeletedObject*>(std::move_iterator<Aws::S3::Model::DeletedObject*>,
   std::move_iterator<Aws::S3::Model::DeletedObject*>, Aws::S3::Model::DeletedObject*) */

DeletedObject *
std::
uninitialized_copy<std::move_iterator<Aws::S3::Model::DeletedObject*>,Aws::S3::Model::DeletedObject*>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  DeletedObject *pDVar1;

  pDVar1 = __uninitialized_copy<false>::
           __uninit_copy<std::move_iterator<Aws::S3::Model::DeletedObject*>,Aws::S3::Model::DeletedObject*>
                     (param_1,param_2,param_3);
  return pDVar1;
}
