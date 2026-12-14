// 功能：实现 uninitialized_copy<std::move_iterator<Aws::S3::Model::Grant*>,Aws::S3::Model::Grant*>：复制、移动或整理数据；调用 std::move_iterator<Aws::S3::Model::Grant*>, Aws::S3::Model::Grant*>、std::move_iterator<Aws::S3::Model::Grant*>,Aws::S3::Model::Grant*>。
// 名称：uninitialized_copy<std::move_iterator<Aws::S3::Model::Grant*>,Aws::S3::Model::Grant*>
// 地址：0x2f7080
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002f7096 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::Grant* std::uninitialized_copy<std::move_iterator<Aws::S3::Model::Grant*>,
   Aws::S3::Model::Grant*>(std::move_iterator<Aws::S3::Model::Grant*>,
   std::move_iterator<Aws::S3::Model::Grant*>, Aws::S3::Model::Grant*) */

Grant * std::uninitialized_copy<std::move_iterator<Aws::S3::Model::Grant*>,Aws::S3::Model::Grant*>
                  (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Grant *pGVar1;

  pGVar1 = __uninitialized_copy<false>::
           __uninit_copy<std::move_iterator<Aws::S3::Model::Grant*>,Aws::S3::Model::Grant*>
                     (param_1,param_2,param_3);
  return pGVar1;
}
