// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_a2<true,Aws::S3::Model::ChecksumAlgorithm*,Aws::S3::Model::ChecksumAlgorithm*>
// 地址：0x305d14
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::ChecksumAlgorithm* std::__copy_move_a2<true, Aws::S3::Model::ChecksumAlgorithm*,
   Aws::S3::Model::ChecksumAlgorithm*>(Aws::S3::Model::ChecksumAlgorithm*,
   Aws::S3::Model::ChecksumAlgorithm*, Aws::S3::Model::ChecksumAlgorithm*) */

ChecksumAlgorithm *
std::__copy_move_a2<true,Aws::S3::Model::ChecksumAlgorithm*,Aws::S3::Model::ChecksumAlgorithm*>
          (ChecksumAlgorithm *param_1,ChecksumAlgorithm *param_2,ChecksumAlgorithm *param_3)

{
  ChecksumAlgorithm *pCVar1;
  ChecksumAlgorithm *pCVar2;
  ChecksumAlgorithm *pCVar3;
  ChecksumAlgorithm *local_1c;
  ChecksumAlgorithm *local_18;
  ChecksumAlgorithm *local_14;

  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  pCVar1 = __niter_base<Aws::S3::Model::ChecksumAlgorithm*>(param_1);
  pCVar2 = __niter_base<Aws::S3::Model::ChecksumAlgorithm*>(local_18);
  pCVar3 = __niter_base<Aws::S3::Model::ChecksumAlgorithm*>(local_1c);
  pCVar1 = __copy_move_a<true,Aws::S3::Model::ChecksumAlgorithm*,Aws::S3::Model::ChecksumAlgorithm*>
                     (pCVar1,pCVar2,pCVar3);
  pCVar1 = __niter_wrap<Aws::S3::Model::ChecksumAlgorithm*>(&local_1c,pCVar1);
  return pCVar1;
}
