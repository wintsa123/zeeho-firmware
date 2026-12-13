// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_a<true,Aws::S3::Model::ChecksumAlgorithm*,Aws::S3::Model::ChecksumAlgorithm*>
// 地址：0x30748e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::ChecksumAlgorithm* std::__copy_move_a<true, Aws::S3::Model::ChecksumAlgorithm*,
   Aws::S3::Model::ChecksumAlgorithm*>(Aws::S3::Model::ChecksumAlgorithm*,
   Aws::S3::Model::ChecksumAlgorithm*, Aws::S3::Model::ChecksumAlgorithm*) */

ChecksumAlgorithm *
std::__copy_move_a<true,Aws::S3::Model::ChecksumAlgorithm*,Aws::S3::Model::ChecksumAlgorithm*>
          (ChecksumAlgorithm *param_1,ChecksumAlgorithm *param_2,ChecksumAlgorithm *param_3)

{
  ChecksumAlgorithm *pCVar1;

  pCVar1 = __copy_move<true,true,std::random_access_iterator_tag>::
           __copy_m<Aws::S3::Model::ChecksumAlgorithm>(param_1,param_2,param_3);
  return pCVar1;
}
