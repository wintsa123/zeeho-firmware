// 功能：实现 uninitialized_copy<std::move_iterator<Aws::S3::Model::CORSRule*>,Aws::S3::Model::CORSRule*>：复制、移动或整理数据；调用 std::move_iterator<Aws::S3::Model::CORSRule*>, Aws::S3::Model::CORSRule*>、std::move_iterator<Aws::S3::Model::CORSRule*>,Aws::S3::Model::CORSRule*>。
// 名称：uninitialized_copy<std::move_iterator<Aws::S3::Model::CORSRule*>,Aws::S3::Model::CORSRule*>
// 地址：0x2f733c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002f7352 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::CORSRule* std::uninitialized_copy<std::move_iterator<Aws::S3::Model::CORSRule*>,
   Aws::S3::Model::CORSRule*>(std::move_iterator<Aws::S3::Model::CORSRule*>,
   std::move_iterator<Aws::S3::Model::CORSRule*>, Aws::S3::Model::CORSRule*) */

CORSRule *
std::uninitialized_copy<std::move_iterator<Aws::S3::Model::CORSRule*>,Aws::S3::Model::CORSRule*>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  CORSRule *pCVar1;

  pCVar1 = __uninitialized_copy<false>::
           __uninit_copy<std::move_iterator<Aws::S3::Model::CORSRule*>,Aws::S3::Model::CORSRule*>
                     (param_1,param_2,param_3);
  return pCVar1;
}
