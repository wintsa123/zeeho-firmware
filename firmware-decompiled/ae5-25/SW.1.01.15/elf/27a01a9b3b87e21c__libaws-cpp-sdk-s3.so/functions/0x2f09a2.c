// 功能：实现 __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::Event*>,Aws::S3::Model::Event*,Aws::S3:…：复制、移动或整理数据；调用 std::move_iterator<Aws::S3::Model::Event*>,Aws::S3::Model::Event*>。
// 名称：__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::Event*>,Aws::S3::Model::Event*,Aws::S3::Model::Event>
// 地址：0x2f09a2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002f09b6 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::Event* std::__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::Event*>,
   Aws::S3::Model::Event*, Aws::S3::Model::Event>(std::move_iterator<Aws::S3::Model::Event*>,
   std::move_iterator<Aws::S3::Model::Event*>, Aws::S3::Model::Event*,
   std::allocator<Aws::S3::Model::Event>&) */

Event * std::
        __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::Event*>,Aws::S3::Model::Event*,Aws::S3::Model::Event>
                  (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Event *pEVar1;

  pEVar1 = uninitialized_copy<std::move_iterator<Aws::S3::Model::Event*>,Aws::S3::Model::Event*>
                     (param_1,param_2,param_3);
  return pEVar1;
}
