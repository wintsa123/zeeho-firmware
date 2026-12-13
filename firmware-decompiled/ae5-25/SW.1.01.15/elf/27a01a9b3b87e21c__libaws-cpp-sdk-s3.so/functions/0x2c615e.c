// 功能：构造 ServerSideEncryptionConfiguration 对象。
// 名称：ServerSideEncryptionConfiguration
// 地址：0x2c615e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ServerSideEncryptionConfiguration::ServerSideEncryptionConfiguration(Aws::S3::Model::ServerSideEncryptionConfiguration&&)
    */

ServerSideEncryptionConfiguration * __thiscall
Aws::S3::Model::ServerSideEncryptionConfiguration::ServerSideEncryptionConfiguration
          (ServerSideEncryptionConfiguration *this,ServerSideEncryptionConfiguration *param_1)

{
  std::
  vector<Aws::S3::Model::ServerSideEncryptionRule,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>
  ::vector((vector<Aws::S3::Model::ServerSideEncryptionRule,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>
            *)this,(vector *)param_1);
  this[0xc] = param_1[0xc];
  return this;
}
