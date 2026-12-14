// 功能：实现 __uninit_copy<std::move_iterator<Aws::S3::Model::ChecksumAlgorithm*>,Aws::S3::Model::ChecksumAlgo…：清理、释放相关资源或注销对象；使用常量 0x002fdfd0。
// 名称：__uninit_copy<std::move_iterator<Aws::S3::Model::ChecksumAlgorithm*>,Aws::S3::Model::ChecksumAlgorithm*>
// 地址：0x2fdfbe
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002fdfd0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* Aws::S3::Model::ChecksumAlgorithm*
   std::__uninitialized_copy<true>::__uninit_copy<std::move_iterator<Aws::S3::Model::ChecksumAlgorithm*>,
   Aws::S3::Model::ChecksumAlgorithm*>(std::move_iterator<Aws::S3::Model::ChecksumAlgorithm*>,
   std::move_iterator<Aws::S3::Model::ChecksumAlgorithm*>, Aws::S3::Model::ChecksumAlgorithm*) */

ChecksumAlgorithm *
std::__uninitialized_copy<true>::
__uninit_copy<std::move_iterator<Aws::S3::Model::ChecksumAlgorithm*>,Aws::S3::Model::ChecksumAlgorithm*>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  ChecksumAlgorithm *pCVar1;

  pCVar1 = copy<std::move_iterator<Aws::S3::Model::ChecksumAlgorithm*>,Aws::S3::Model::ChecksumAlgorithm*>
                     (param_1,param_2,param_3);
  return pCVar1;
}
