// 功能：构造 ServerSideEncryptionConfiguration 对象。
// 名称：ServerSideEncryptionConfiguration
// 地址：0x21fa88
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ServerSideEncryptionConfiguration::ServerSideEncryptionConfiguration() */

ServerSideEncryptionConfiguration * __thiscall
Aws::S3::Model::ServerSideEncryptionConfiguration::ServerSideEncryptionConfiguration
          (ServerSideEncryptionConfiguration *this)

{
  std::
  vector<Aws::S3::Model::ServerSideEncryptionRule,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>
  ::vector((vector<Aws::S3::Model::ServerSideEncryptionRule,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>
            *)this);
  this[0xc] = (ServerSideEncryptionConfiguration)0x0;
  return this;
}
