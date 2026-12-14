// 功能：实现 _Destroy<Aws::S3::Model::Bucket*,Aws::S3::Model::Bucket>：清理、释放相关资源或注销对象；调用 std::_Destroy<Aws::S3::Model::Bucket*, Aws::S3::Model::Bucket>、std::_Destroy<Aws::S3::Model::Bucket*,Aws::S3::Model::Bucket>、_Destroy<Aws::S3::Model::Bucket*>。
// 名称：_Destroy<Aws::S3::Model::Bucket*,Aws::S3::Model::Bucket>
// 地址：0x2d5b90
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<Aws::S3::Model::Bucket*, Aws::S3::Model::Bucket>(Aws::S3::Model::Bucket*,
   Aws::S3::Model::Bucket*, std::allocator<Aws::S3::Model::Bucket>&) */

void std::_Destroy<Aws::S3::Model::Bucket*,Aws::S3::Model::Bucket>
               (Bucket *param_1,Bucket *param_2,allocator *param_3)

{
  _Destroy<Aws::S3::Model::Bucket*>(param_1,param_2);
  return;
}
