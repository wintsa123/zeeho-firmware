// 功能：实现 _Destroy<Aws::S3::Model::ServerSideEncryptionRule*,Aws::S3::Model::ServerSideEncryptionRule>：清理、释放相关资源或注销对象；调用 _Destroy<Aws::S3::Model::ServerSideEncryptionRule*>。
// 名称：_Destroy<Aws::S3::Model::ServerSideEncryptionRule*,Aws::S3::Model::ServerSideEncryptionRule>
// 地址：0x2d3de2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<Aws::S3::Model::ServerSideEncryptionRule*,
   Aws::S3::Model::ServerSideEncryptionRule>(Aws::S3::Model::ServerSideEncryptionRule*,
   Aws::S3::Model::ServerSideEncryptionRule*,
   std::allocator<Aws::S3::Model::ServerSideEncryptionRule>&) */

void std::
     _Destroy<Aws::S3::Model::ServerSideEncryptionRule*,Aws::S3::Model::ServerSideEncryptionRule>
               (ServerSideEncryptionRule *param_1,ServerSideEncryptionRule *param_2,
               allocator *param_3)

{
  _Destroy<Aws::S3::Model::ServerSideEncryptionRule*>(param_1,param_2);
  return;
}
