// 功能：实现 __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::Part*>,Aws::S3::Model::Part*,Aws::S3::M…：复制、移动或整理数据；调用 std::move_iterator<Aws::S3::Model::Part*>,Aws::S3::Model::Part*>。
// 名称：__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::Part*>,Aws::S3::Model::Part*,Aws::S3::Model::Part>
// 地址：0x2f2e70
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002f2e84 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::Part* std::__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::Part*>,
   Aws::S3::Model::Part*, Aws::S3::Model::Part>(std::move_iterator<Aws::S3::Model::Part*>,
   std::move_iterator<Aws::S3::Model::Part*>, Aws::S3::Model::Part*,
   std::allocator<Aws::S3::Model::Part>&) */

Part * std::
       __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::Part*>,Aws::S3::Model::Part*,Aws::S3::Model::Part>
                 (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Part *pPVar1;

  pPVar1 = uninitialized_copy<std::move_iterator<Aws::S3::Model::Part*>,Aws::S3::Model::Part*>
                     (param_1,param_2,param_3);
  return pPVar1;
}
