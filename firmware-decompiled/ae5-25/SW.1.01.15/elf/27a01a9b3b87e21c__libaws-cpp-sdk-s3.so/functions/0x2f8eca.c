// 功能：功能未能确认。
// 名称：__relocate_a<Aws::S3::Model::ChecksumAlgorithm*,Aws::S3::Model::ChecksumAlgorithm*,std::allocator<Aws::S3::Model::ChecksumAlgorithm>>
// 地址：0x2f8eca
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::ChecksumAlgorithm* std::__relocate_a<Aws::S3::Model::ChecksumAlgorithm*,
   Aws::S3::Model::ChecksumAlgorithm*, std::allocator<Aws::S3::Model::ChecksumAlgorithm>
   >(Aws::S3::Model::ChecksumAlgorithm*, Aws::S3::Model::ChecksumAlgorithm*,
   Aws::S3::Model::ChecksumAlgorithm*, std::allocator<Aws::S3::Model::ChecksumAlgorithm>&) */

ChecksumAlgorithm *
std::
__relocate_a<Aws::S3::Model::ChecksumAlgorithm*,Aws::S3::Model::ChecksumAlgorithm*,std::allocator<Aws::S3::Model::ChecksumAlgorithm>>
          (ChecksumAlgorithm *param_1,ChecksumAlgorithm *param_2,ChecksumAlgorithm *param_3,
          allocator *param_4)

{
  ChecksumAlgorithm *pCVar1;
  ChecksumAlgorithm *pCVar2;
  ChecksumAlgorithm *pCVar3;

  pCVar1 = __niter_base<Aws::S3::Model::ChecksumAlgorithm*>(param_1);
  pCVar2 = __niter_base<Aws::S3::Model::ChecksumAlgorithm*>(param_2);
  pCVar3 = __niter_base<Aws::S3::Model::ChecksumAlgorithm*>(param_3);
  pCVar1 = (ChecksumAlgorithm *)
           __relocate_a_1<Aws::S3::Model::ChecksumAlgorithm,Aws::S3::Model::ChecksumAlgorithm>
                     (pCVar1,pCVar2,pCVar3,param_4);
  return pCVar1;
}
