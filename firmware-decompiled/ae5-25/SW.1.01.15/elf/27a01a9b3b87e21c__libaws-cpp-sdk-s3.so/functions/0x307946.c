// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_m<Aws::S3::Model::ChecksumAlgorithm>
// 地址：0x307946
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ChecksumAlgorithm* std::__copy_move<true, true,
   std::random_access_iterator_tag>::__copy_m<Aws::S3::Model::ChecksumAlgorithm>(Aws::S3::Model::ChecksumAlgorithm
   const*, Aws::S3::Model::ChecksumAlgorithm const*, Aws::S3::Model::ChecksumAlgorithm*) */

ChecksumAlgorithm *
std::__copy_move<true,true,std::random_access_iterator_tag>::
__copy_m<Aws::S3::Model::ChecksumAlgorithm>
          (ChecksumAlgorithm *param_1,ChecksumAlgorithm *param_2,ChecksumAlgorithm *param_3)

{
  int iVar1;

  iVar1 = (int)param_2 - (int)param_1 >> 2;
  if (iVar1 != 0) {
    memmove(param_3,param_1,iVar1 << 2);
  }
  return param_3 + iVar1 * 4;
}
