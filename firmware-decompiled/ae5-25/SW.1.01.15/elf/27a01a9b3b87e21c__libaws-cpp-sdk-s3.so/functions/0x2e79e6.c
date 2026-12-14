// 功能：实现 _Destroy<Aws::S3::Model::ChecksumAlgorithm*>：清理、释放相关资源或注销对象；调用 std::_Destroy<Aws::S3::Model::ChecksumAlgorithm*>、_Destroy_aux<true>::__destroy<Aws::S3::Model::ChecksumAlgorithm*>，返回处理结果。
// 名称：_Destroy<Aws::S3::Model::ChecksumAlgorithm*>
// 地址：0x2e79e6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<Aws::S3::Model::ChecksumAlgorithm*>(Aws::S3::Model::ChecksumAlgorithm*,
   Aws::S3::Model::ChecksumAlgorithm*) */

void std::_Destroy<Aws::S3::Model::ChecksumAlgorithm*>
               (ChecksumAlgorithm *param_1,ChecksumAlgorithm *param_2)

{
  _Destroy_aux<true>::__destroy<Aws::S3::Model::ChecksumAlgorithm*>(param_1,param_2);
  return;
}
