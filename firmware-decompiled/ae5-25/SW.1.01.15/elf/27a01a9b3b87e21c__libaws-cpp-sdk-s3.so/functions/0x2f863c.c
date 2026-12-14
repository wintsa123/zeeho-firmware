// 功能：实现 uninitialized_copy<std::move_iterator<Aws::S3::Model::ObjectPart*>,Aws::S3::Model::ObjectPart*>：复制、移动或整理数据；调用 std::move_iterator<Aws::S3::Model::ObjectPart*>, Aws::S3::Model::ObjectPart*>、std::move_iterator<Aws::S3::Model::ObjectPart*>,Aws::S3::Model::Ob…
// 名称：uninitialized_copy<std::move_iterator<Aws::S3::Model::ObjectPart*>,Aws::S3::Model::ObjectPart*>
// 地址：0x2f863c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002f8652 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::ObjectPart*
   std::uninitialized_copy<std::move_iterator<Aws::S3::Model::ObjectPart*>,
   Aws::S3::Model::ObjectPart*>(std::move_iterator<Aws::S3::Model::ObjectPart*>,
   std::move_iterator<Aws::S3::Model::ObjectPart*>, Aws::S3::Model::ObjectPart*) */

ObjectPart *
std::uninitialized_copy<std::move_iterator<Aws::S3::Model::ObjectPart*>,Aws::S3::Model::ObjectPart*>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  ObjectPart *pOVar1;

  pOVar1 = __uninitialized_copy<false>::
           __uninit_copy<std::move_iterator<Aws::S3::Model::ObjectPart*>,Aws::S3::Model::ObjectPart*>
                     (param_1,param_2,param_3);
  return pOVar1;
}
