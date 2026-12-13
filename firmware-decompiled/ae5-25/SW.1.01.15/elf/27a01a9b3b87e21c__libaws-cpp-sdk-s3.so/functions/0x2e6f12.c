// 功能：功能未能确认。
// 名称：_Destroy<Aws::S3::Model::Bucket*>
// 地址：0x2e6f12
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<Aws::S3::Model::Bucket*>(Aws::S3::Model::Bucket*, Aws::S3::Model::Bucket*) */

void std::_Destroy<Aws::S3::Model::Bucket*>(Bucket *param_1,Bucket *param_2)

{
  _Destroy_aux<false>::__destroy<Aws::S3::Model::Bucket*>(param_1,param_2);
  return;
}
