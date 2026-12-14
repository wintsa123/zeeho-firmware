// 功能：实现 _Destroy<Aws::S3::Model::Bucket>：清理、释放相关资源或注销对象；调用 std::_Destroy<Aws::S3::Model::Bucket>、Aws::S3::Model::Bucket::~Bucket，返回处理结果。
// 名称：_Destroy<Aws::S3::Model::Bucket>
// 地址：0x2f8b38
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<Aws::S3::Model::Bucket>(Aws::S3::Model::Bucket*) */

void std::_Destroy<Aws::S3::Model::Bucket>(Bucket *param_1)

{
  Aws::S3::Model::Bucket::~Bucket(param_1);
  return;
}
