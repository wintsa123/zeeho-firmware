// 功能：析构 ServerSideEncryptionRule 对象。
// 名称：~ServerSideEncryptionRule
// 地址：0x2b6eda
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ServerSideEncryptionRule::~ServerSideEncryptionRule() */

ServerSideEncryptionRule * __thiscall
Aws::S3::Model::ServerSideEncryptionRule::~ServerSideEncryptionRule(ServerSideEncryptionRule *this)

{
  ServerSideEncryptionByDefault::~ServerSideEncryptionByDefault
            ((ServerSideEncryptionByDefault *)this);
  return this;
}
